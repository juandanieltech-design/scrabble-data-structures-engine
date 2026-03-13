#include "Palabra.h"
#include <unordered_map>
#include <iostream>

Palabra::Palabra(GrafoPalabras& grafo) : grafo(grafo) {}

void Palabra::establecerCadena(const std::string& cadena) {
    this->cadena = cadena;
}

bool Palabra::esPalabraValida(const std::string& palabra, const std::unordered_map<char, int>& letrasDisponibles) const {
    std::unordered_map<char, int> conteoPalabra;
    for (char c : palabra) {
        conteoPalabra[std::tolower(c)]++; 
    }
    for (auto it = conteoPalabra.begin(); it != conteoPalabra.end(); ++it) {
        char letra = it->first;
        int cantidad = it->second;
        if (letrasDisponibles.find(letra) == letrasDisponibles.end() || letrasDisponibles.at(letra) < cantidad) {
            return false;
        }
    }

    return true;
}


std::vector<std::string> Palabra::buscarPosiblesPalabras() const {
    std::unordered_map<char, int> letrasDisponibles;
    for (char c : cadena) {
        letrasDisponibles[c]++;
    }

    std::vector<std::string> posiblesPalabras;
    for (const auto& vertice : grafo.obtenerVertices()) {
        if (esPalabraValida(vertice.obtenerPalabra(), letrasDisponibles)) {
            posiblesPalabras.push_back(vertice.obtenerPalabra());
        }
    }
    std::cout << "Número de posibles palabras encontradas: " << posiblesPalabras.size() << std::endl; // Línea de depuración
    return posiblesPalabras;
    return posiblesPalabras;
}

void Palabra::imprimirPosiblesPalabras() const {
    std::vector<std::string> posiblesPalabras = buscarPosiblesPalabras();
    for (const std::string& palabra : posiblesPalabras) {
        std::cout << palabra << std::endl;
    }
}
