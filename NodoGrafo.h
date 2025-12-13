#ifndef TALLER_3_NODOGRAFO_H
#define TALLER_3_NODOGRAFO_H

#pragma once
#include "DynamicArray.h"

class NodoGrafo {
protected:
    int id;
    DynamicArray<int> padres;

public:
    explicit NodoGrafo(int i) : id(i) {}
    virtual ~NodoGrafo() {}

    int getId() const { return id; }

    void agregar_padre(int p) { if (!padres.contains(p)) padres.push_back(p); }
    void quitar_padre(int p) { padres.remove_first(p); }

    const DynamicArray<int>& lista_padres() const { return padres; }

    virtual bool es_directorio() const = 0;
    virtual int tamano_archivo() const { return 0; }
};

class NodoDirectorio : public NodoGrafo {
    DynamicArray<int> hijos;

public:
    explicit NodoDirectorio(int i) : NodoGrafo(i) {}
    bool es_directorio() const override { return true; }

    void agregar_hijo(int h) { if (!hijos.contains(h)) hijos.push_back(h); }
    void quitar_hijo(int h) { hijos.remove_first(h); }

    const DynamicArray<int>& lista_hijos() const { return hijos; }
};

class NodoArchivo : public NodoGrafo {
    int tam, tipo;

public:
    NodoArchivo(int i, int t, int tp) : NodoGrafo(i), tam(t), tipo(tp) {}
    bool es_directorio() const override { return false; }
    int tamano_archivo() const override { return tam; }
};


#endif //TALLER_3_NODOGRAFO_H