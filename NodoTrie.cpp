// NodoTrie.cpp
#include "NodoTrie.h"

NodoTrie::NodoTrie() : letra('\0'), esPalabraFlag(false), longitudPalabra(0) {}

NodoTrie::NodoTrie(char letra) : letra(letra), esPalabraFlag(false), longitudPalabra(0) {}

NodoTrie::~NodoTrie() {
    for (auto& par : hijos) {
        delete par.second;
    }
}

void NodoTrie::imprimir(int nivel) {
    for (int i = 0; i < nivel; ++i) {
        std::cout << " ";
    }
    std::cout << letra;
    if (esPalabraFlag) {
        std::cout << " *";
    }
    std::cout << std::endl;

    for (auto& par : hijos) {
        par.second->imprimir(nivel + 1);
    }
}

NodoTrie* NodoTrie::obtenerHijo(char letra) const {
    auto it = hijos.find(letra);
    if (it != hijos.end()) {
        return it->second;
    }
    return nullptr;
}

NodoTrie* NodoTrie::insertarHijo(char letra) {
    if (obtenerHijo(letra) == nullptr) {
        hijos[letra] = new NodoTrie(letra);
    }
    return hijos[letra];
}

void NodoTrie::eliminarHijo(char letra) {
    auto it = hijos.find(letra);
    if (it != hijos.end()) {
        delete it->second;
        hijos.erase(it);
    }
}

bool NodoTrie::esPalabra() const {
    return esPalabraFlag;
}

void NodoTrie::marcarComoPalabra() {
    esPalabraFlag = true;
}

void NodoTrie::marcarLongitudPalabra(int longitud) {
    longitudPalabra = longitud;
}

int NodoTrie::obtenerLongitudPalabra() const {
    return longitudPalabra;
}
