#!/usr/bin/env node
/**
 * HAUS model.json → GLB converter
 * Usage: node convert.mjs <model.json> [output.glb]
 *
 * Reads HAUS's Three.js-compatible model.json and exports as binary glTF (.glb)
 * for import into Unreal Engine via the glTF importer.
 */

import { readFileSync, writeFileSync } from 'fs';
import * as THREE from 'three';
import { GLTFExporter } from 'three/addons/exporters/GLTFExporter.js';

const args = process.argv.slice(2);
if (args.length < 1) {
    console.error('Usage: node convert.mjs <model.json> [output.glb]');
    process.exit(1);
}

const inputPath = args[0];
const outputPath = args[1] || inputPath.replace(/\.json$/, '.glb');

console.log(`Reading ${inputPath}...`);
const raw = readFileSync(inputPath, 'utf-8');
const data = JSON.parse(raw);

// Parse geometries
const geometryMap = new Map();
for (const geo of data.geometries || []) {
    const bufferGeo = new THREE.BufferGeometry();

    const attrs = geo.data?.attributes || {};
    if (attrs.position) {
        bufferGeo.setAttribute('position',
            new THREE.Float32BufferAttribute(attrs.position.array, attrs.position.itemSize));
    }
    if (attrs.normal) {
        bufferGeo.setAttribute('normal',
            new THREE.Float32BufferAttribute(attrs.normal.array, attrs.normal.itemSize));
    }
    if (attrs.uv) {
        bufferGeo.setAttribute('uv',
            new THREE.Float32BufferAttribute(attrs.uv.array, attrs.uv.itemSize));
    }
    if (geo.data?.index) {
        bufferGeo.setIndex(new THREE.Uint32BufferAttribute(geo.data.index.array, 1));
    }

    geometryMap.set(geo.uuid, bufferGeo);
}

// Parse materials
const materialMap = new Map();
for (const mat of data.materials || []) {
    const threeMat = new THREE.MeshStandardMaterial({
        color: new THREE.Color(mat.color?.[0] ?? 0.8, mat.color?.[1] ?? 0.8, mat.color?.[2] ?? 0.8),
        metalness: mat.metalness ?? 0,
        roughness: mat.roughness ?? 0.5,
        side: mat.side === 'DoubleSide' ? THREE.DoubleSide : THREE.FrontSide,
    });
    threeMat.name = mat.name || mat.uuid;
    materialMap.set(mat.uuid, threeMat);
}

// Build scene graph
function buildObject(objDef) {
    let obj;

    if (objDef.type === 'Mesh' && geometryMap.has(objDef.geometry)) {
        const geo = geometryMap.get(objDef.geometry);
        const mat = materialMap.get(objDef.material) || new THREE.MeshStandardMaterial();
        obj = new THREE.Mesh(geo, mat);
    } else {
        obj = new THREE.Group();
    }

    obj.name = objDef.name || 'unnamed';

    if (objDef.position) {
        obj.position.set(objDef.position[0], objDef.position[1], objDef.position[2]);
    }
    if (objDef.rotation) {
        obj.rotation.set(objDef.rotation[0], objDef.rotation[1], objDef.rotation[2]);
    }
    if (objDef.scale) {
        obj.scale.set(objDef.scale[0], objDef.scale[1], objDef.scale[2]);
    }

    if (objDef.userData) {
        obj.userData = { ...objDef.userData, hausGenerated: true };
    }

    for (const child of objDef.children || []) {
        obj.add(buildObject(child));
    }

    return obj;
}

const scene = new THREE.Scene();
scene.name = data.object?.name || 'HAUS_Model';
scene.add(buildObject(data.object || { type: 'Group', children: [] }));

console.log(`Exporting ${scene.children.length} root objects to ${outputPath}...`);

const exporter = new GLTFExporter();
exporter.parse(
    scene,
    (result) => {
        const buffer = Buffer.from(result);
        writeFileSync(outputPath, buffer);
        console.log(`Written ${buffer.length} bytes to ${outputPath}`);
        console.log(`Import in Unreal: File > Import Into Level > select .glb`);
    },
    (error) => {
        console.error('Export failed:', error);
        process.exit(1);
    },
    { binary: true }
);
