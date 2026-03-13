#ifndef PALABRA_H
#define PALABRA_H

#include "GrafoPalabras.h"
#include <string>
#include <vector>

class Palabra {
private:
    GrafoPalabras& grafo;
    std::string cadena;

    bool esPalabraValida(const std::string& palabra, const std::unordered_map<char, int>& letrasDisponibles) const;

public:
    Palabra(GrafoPalabras& grafo);
    void establecerCadena(const std::string& cadena);
    std::vector<std::string> buscarPosiblesPalabras() const;
    void imprimirPosiblesPalabras() const;
};

#endif // PALABRA_H