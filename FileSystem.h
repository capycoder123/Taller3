#ifndef TALLER_3_FILESYSTEM_H
#define TALLER_3_FILESYSTEM_H

#pragma once
#include "BPlusTree.h"
#include <string>

class FileSystem {
    BPlusTree indice;
    int id_raiz;

public:
    FileSystem(int orden, int raiz = 0);

    void crear_nodo(int id_padre);
    void listar_contenido(int id_directorio);
    void eliminar_archivo(int id_archivo, int id_directorio_padre);
    std::string* obtener_rutas_completas(int id_archivo);
    int calcular_espacio_ocupado(int id_directorio);

    NodoGrafo* buscar_nodo_grafo(int id);
};


#endif //TALLER_3_FILESYSTEM_H