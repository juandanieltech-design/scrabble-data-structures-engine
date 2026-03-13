//prefijo.h
#ifndef PREFIJO_H
#define PREFIJO_H

#include "NodoTrie.h"
#include <string>
#include <iostream>
#include <vector>

class Prefijo {
public:
    static void palabrasPorPrefijo(const std::string& prefijo, const NodoTrie* raiz);
    static std::vector<std::pair<std::string, int>> palabrasPorPrefijoRecursivo(const NodoTrie* nodo, std::string prefijo, std::string palabra);
};

#endif // PREFIJO_H
