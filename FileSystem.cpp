#include "FileSystem.h"
#include <iostream>

FileSystem::FileSystem(int orden, int raiz)
    : indice(orden), id_raiz(raiz) {
    indice.insertar_nodo_grafo(raiz, new NodoDirectorio(raiz));
}

NodoGrafo* FileSystem::buscar_nodo_grafo(int id) {
    return indice.buscar_nodo_grafo(id);
}

void FileSystem::crear_nodo(int padre) {
    int id, tipo;
    std::cin >> id >> tipo;

    NodoGrafo* p = buscar_nodo_grafo(padre);
    if (!p || !p->es_directorio()) return;

    NodoGrafo* n;
    if (tipo == 1) n = new NodoDirectorio(id);
    else {
        int tam, t; std::cin >> tam >> t;
        n = new NodoArchivo(id, tam, t);
    }

    indice.insertar_nodo_grafo(id, n);
    ((NodoDirectorio*)p)->agregar_hijo(id);
    n->agregar_padre(padre);
}

void FileSystem::listar_contenido(int id) {
    NodoGrafo* d = buscar_nodo_grafo(id);
    if (!d || !d->es_directorio()) return;

    auto& h = ((NodoDirectorio*)d)->lista_hijos();
    for (int i = 0; i < h.size(); i++) {
        NodoGrafo* n = buscar_nodo_grafo(h.at(i));
        std::cout << (n->es_directorio() ? "[DIR] " : "[FILE] ")
                  << h.at(i) << "\n";
    }
}

void FileSystem::eliminar_archivo(int a, int p) {
    NodoGrafo* n = buscar_nodo_grafo(a);
    NodoGrafo* d = buscar_nodo_grafo(p);
    if (!n || n->es_directorio() || !d) return;

    n->quitar_padre(p);
    ((NodoDirectorio*)d)->quitar_hijo(a);
    if (n->lista_padres().size() == 0) {
        indice.eliminar(a);
        delete n;
    }
}

std::string* FileSystem::obtener_rutas_completas(int) {
    std::string* r = new std::string[1];
    r[0] = "";
    return r;
}

int FileSystem::calcular_espacio_ocupado(int) {
    return 0;
}
