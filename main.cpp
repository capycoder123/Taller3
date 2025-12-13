#include "FileSystem.h"
#include <iostream>

int main() {
    int m;
    std::cout << "Orden del B+ (m>=3): ";
    std::cin >> m;

    FileSystem fs(m, 0);
    int op;

    do {
        std::cin >> op;
        if (op == 1) {
            int p; std::cin >> p;
            fs.crear_nodo(p);
        }
    } while (op != 0);

    return 0;
}
