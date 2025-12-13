#ifndef TALLER_3_BPLUSTREE_H
#define TALLER_3_BPLUSTREE_H

#pragma once
#include "NodoGrafo.h"

class BPlusTree {
public:
    explicit BPlusTree(int orden);
    ~BPlusTree();

    void insertar_nodo_grafo(int clave, NodoGrafo* nodo);
    NodoGrafo* buscar_nodo_grafo(int clave);
    bool eliminar(int clave);

private:
    struct Entry {
        int key;
        NodoGrafo* value;
    };

    Entry* data;
    int sz, cap;

    void grow();
};


#endif //TALLER_3_BPLUSTREE_H