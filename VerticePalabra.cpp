#include "VerticePalabra.h"

VerticePalabra::VerticePalabra(const std::string& palabra) : palabra(palabra) {}

std::string VerticePalabra::obtenerPalabra() const {
    return palabra;
}