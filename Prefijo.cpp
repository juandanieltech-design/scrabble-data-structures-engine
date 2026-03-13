// Prefijo.cpp
#include "Prefijo.h"

void Prefijo::palabrasPorPrefijo(const std::string& prefijo, const NodoTrie* raiz) { 
    const NodoTrie* nodoActual = raiz; 
    for (char letra : prefijo) {
        nodoActual = nodoActual->obtenerHijo(letra);
        if (nodoActual == nullptr) {
            std::cout << "No hay palabras con el prefijo dado." << std::endl;
            return;
        }
    }

    std::cout << "Palabras con prefijo '" << prefijo << "':" << std::endl;

    auto palabrasConLongitud = palabrasPorPrefijoRecursivo(nodoActual, prefijo, "");

    for (const auto& par : palabrasConLongitud) {
        std::cout << par.first << std::endl;
        std::cout << "Longitud de " << par.first << ": " << par.second << std::endl;
    }
}

std::vector<std::pair<std::string, int>> Prefijo::palabrasPorPrefijoRecursivo(const NodoTrie* nodo, std::string prefijo, std::string palabra) {
    std::vector<std::pair<std::string, int>> resultados;

    if (nodo == nullptr) {
        return resultados;
    }

    if (nodo->esPalabra()) {
        resultados.push_back({palabra, palabra.size()});
    }

    for (auto& par : nodo->hijos) {
        auto palabrasHijo = palabrasPorPrefijoRecursivo(par.second, prefijo, palabra + par.first);
        resultados.insert(resultados.end(), palabrasHijo.begin(), palabrasHijo.end());
    }

    return resultados;
}




