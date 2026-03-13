#ifndef GRAFOPALABRAS_H
#define GRAFOPALABRAS_H

#include "VerticePalabra.h"
#include "Diccionario.h"
#include <vector>
#include <list>
#include <unordered_map>
#include <string>

// Define el tamaño máximo de la matriz de adyacencia
#define MAX_VERTICES 100

class GrafoPalabras {
private:
    int numVertices;
    std::vector<VerticePalabra> vertices;
    std::unordered_map<std::string, int> MapaVertices;
    std::vector<std::vector<float>> matrizAdyacencia; // Matriz de adyacencia representada como una matriz de flotantes

public:
    GrafoPalabras();
    void agregarVertice(const std::string& palabra);
    void agregarArista(const std::string& palabra1, const std::string& palabra2, float peso);
    int obtenerNumeroVertices() const;
    int obtenerNumeroAristas() const;
    void cargarDesdeDiccionario(const Diccionario<std::string>& diccionario);
    void imprimirDFS() const;
    const std::vector<VerticePalabra>& obtenerVertices() const;

private:
    void DFSUtil(int v, std::vector<bool>& visitado) const;
    bool esConexionValida(const std::string& palabra1, const std::string& palabra2) const;
};

#endif

