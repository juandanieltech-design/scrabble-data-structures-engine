#ifndef VERTICEPALABRA_H
#define VERTICEPALABRA_H

#include <string>

class VerticePalabra {
private:
    std::string palabra;

public:
    VerticePalabra(const std::string& palabra);
    std::string obtenerPalabra() const;
};

#endif
