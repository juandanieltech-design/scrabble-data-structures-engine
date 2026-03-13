#include "GrafoPalabras.h"
#include <iostream>
#include <stack>

GrafoPalabras::GrafoPalabras() : numVertices(0) {
    // Inicializar la matriz de adyacencia con ceros
    matrizAdyacencia.resize(MAX_VERTICES, std::vector<float>(MAX_VERTICES, 0.0));
}

void GrafoPalabras::agregarVertice(const std::string& palabra) {
    if (MapaVertices.find(palabra) == MapaVertices.end()) {
        vertices.push_back(VerticePalabra(palabra));
        MapaVertices[palabra] = numVertices++;
    }
}

void GrafoPalabras::agregarArista(const std::string& palabra1, const std::string& palabra2, float peso) {
    int idx1 = MapaVertices[palabra1];
    int idx2 = MapaVertices[palabra2];
    matrizAdyacencia[idx1][idx2] = peso;
    matrizAdyacencia[idx2][idx1] = peso; // La matriz de adyacencia es simétrica para grafos no dirigidos
}

int GrafoPalabras::obtenerNumeroVertices() const {
    return numVertices;
}

const std::vector<VerticePalabra>& GrafoPalabras::obtenerVertices() const {
    return vertices;
}

int GrafoPalabras::obtenerNumeroAristas() const {
    int numAristas = 0;
    for (int i = 0; i < numVertices; ++i) {
        for (int j = i + 1; j < numVertices; ++j) {
            if (matrizAdyacencia[i][j] > 0) {
                numAristas++;
            }
        }
    }
    return numAristas;
}

void GrafoPalabras::cargarDesdeDiccionario(const Diccionario<std::string>& diccionario) {
    const std::vector<std::string>& palabras = diccionario.obtenerLista(); // Obtener la lista de palabras del diccionario
    for (const auto& palabra : palabras) {
        agregarVertice(palabra);
    }

    // Agregar aristas
    for (int i = 0; i < numVertices; ++i) {
        for (int j = i + 1; j < numVertices; ++j) {
            if (esConexionValida(vertices[i].obtenerPalabra(), vertices[j].obtenerPalabra())) {
                agregarArista(vertices[i].obtenerPalabra(), vertices[j].obtenerPalabra(), 1.0);
            }
        }
    }
}

bool GrafoPalabras::esConexionValida(const std::string& palabra1, const std::string& palabra2) const {
    int diferencia = 0;
    if (palabra1.length() != palabra2.length()) return false; // Si las palabras tienen diferente longitud no pueden ser adyacentes
    for (size_t i = 0; i < palabra1.length(); ++i) {
        if (palabra1[i] != palabra2[i]) ++diferencia;
        if (diferencia > 1) return false;
    }
    return diferencia == 1;
}

void GrafoPalabras::imprimirDFS() const {
    std::vector<bool> visitado(numVertices, false);
    for (int i = 0; i < numVertices; ++i) {
        if (!visitado[i]) {
            DFSUtil(i, visitado);
        }
    }
}

void GrafoPalabras::DFSUtil(int v, std::vector<bool>& visitado) const {
    std::stack<int> pila;
    pila.push(v);

    while (!pila.empty()) {
        int vertice = pila.top();
        pila.pop();

        if (!visitado[vertice]) {
            std::cout << vertices[vertice].obtenerPalabra() << " ";
            visitado[vertice] = true;
        }

        for (int i = 0; i < numVertices; ++i) {
            if (matrizAdyacencia[vertice][i] > 0 && !visitado[i]) {
                pila.push(i);
            }
        }
    }
    std::cout << std::endl;
}
