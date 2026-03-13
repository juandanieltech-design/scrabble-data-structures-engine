// NodoTrie.h
#ifndef NODOTRIE_H
#define NODOTRIE_H

#include <iostream>
#include <unordered_map>
#include <string>

class NodoTrie {
public:
    NodoTrie();
    explicit NodoTrie(char letra);
    ~NodoTrie();

    void imprimir(int nivel = 0); 
    NodoTrie* obtenerHijo(char letra) const; 
    NodoTrie* insertarHijo(char letra);
    void eliminarHijo(char letra);
    bool esPalabra() const;
    char obtenerLetra() const {
        return letra;
    }
    void marcarComoPalabra();
    void marcarLongitudPalabra(int longitud); // Nueva función para marcar la longitud de la palabra
    int obtenerLongitudPalabra() const; // Nueva función para obtener la longitud de la palabra
    std::unordered_map<char, NodoTrie*> hijos;

private:
    char letra;
    bool esPalabraFlag;
    int longitudPalabra; // Variable para almacenar la longitud de la palabra
};

#endif // NODOTRIE_H
