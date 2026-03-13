#ifndef DICCIONARIO_H
#define DICCIONARIO_H

#include <iostream>
#include <list>
#include <vector>

template<typename T>
class Diccionario {
public:
    Diccionario();
    void agregarPalabra(const T& palabra);
    bool obtenerPalabra(const T& palabra);
    bool inicializar(const std::string& nombreArchivo);
    const std::vector<T>& obtenerLista() const;
private:
    std::vector<T> Ldiccionario;
    bool inicializado;
};

#endif // DICCIONARIO_H