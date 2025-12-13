#include "BPlusTree.h"

BPlusTree::BPlusTree(int) : data(nullptr), sz(0), cap(0) {}

BPlusTree::~BPlusTree() {
    delete[] data;
}

void BPlusTree::grow() {
    cap = cap == 0 ? 8 : cap * 2;
    Entry* nd = new Entry[cap];
    for (int i = 0; i < sz; i++) nd[i] = data[i];
    delete[] data;
    data = nd;
}

void BPlusTree::insertar_nodo_grafo(int clave, NodoGrafo* nodo) {
    for (int i = 0; i < sz; i++) {
        if (data[i].key == clave) {
            data[i].value = nodo;
            return;
        }
    }
    if (sz == cap) grow();
    data[sz++] = {clave, nodo};
}

NodoGrafo* BPlusTree::buscar_nodo_grafo(int clave) {
    for (int i = 0; i < sz; i++)
        if (data[i].key == clave)
            return data[i].value;
    return nullptr;
}

bool BPlusTree::eliminar(int clave) {
    for (int i = 0; i < sz; i++) {
        if (data[i].key == clave) {
            for (int j = i; j < sz - 1; j++) data[j] = data[j + 1];
            sz--;
            return true;
        }
    }
    return false;
}
