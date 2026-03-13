# Scrabble Data Structures Engine

Implementation of a Scrabble-inspired word analysis system using fundamental data structures such as tries, graphs, stacks, queues and lists.

This project was developed as part of a **Data Structures course** and focuses on building a word processing engine capable of validating words, calculating scores, searching prefixes and suffixes, and analyzing relationships between words.

---

# Project Overview

Scrabble is a board game where players construct words on a **15×15 grid** using letter tiles. Each letter has a specific score and words can intersect similarly to a crossword puzzle.

The goal of this project is not to recreate the full graphical board game, but to implement the **core computational logic behind word validation and analysis** using classical data structures.

The system reads a dictionary of valid words and allows different types of queries and operations on them.

---

# Main Features

The program supports several commands for working with word dictionaries.

## Dictionary Initialization

Loads words from a `.txt` dictionary file and stores them internally.

```
inicializar diccionario.txt
```

---

## Reverse Dictionary Initialization

Loads the dictionary but stores the words **in reverse order** to support suffix search.

```
inicializar_inverso diccionario.txt
```

---

## Word Score Calculation

Calculates the total Scrabble score of a word by summing the score of each letter.

```
puntaje palabra
```

Example scoring system:

| Points | Letters |
|------|------|
| 1 | E, A, I, O, N, R, T, L, S, U |
| 2 | D, G |
| 3 | B, C, M, P |
| 4 | F, H, V, W, Y |
| 5 | K |
| 8 | J, X |
| 10 | Q, Z |

---

## Prefix Search

Finds all valid words in the dictionary that begin with a given prefix.

```
palabras_por_prefijo prefijo
```

This operation uses a **Trie tree structure** for efficient prefix searching.

---

## Suffix Search

Finds all words that end with a given suffix.

```
palabras_por_sufijo sufijo
```

To support suffix queries efficiently, the system uses a **reversed Trie structure**.

---

## Word Graph Construction

Creates a graph where words are connected if they differ by exactly **one letter**.

```
grafo_de_palabras
```

This allows the system to analyze relationships between words and possible transformations.

---

## Possible Word Generation

Given a set of letters, the system identifies all valid words that can be formed using them.

```
posibles_palabras letras
```

---

# Data Structures Used

This project explores multiple classical data structures:

- Lists
- Stacks
- Queues
- Graphs
- Trie Trees
- Reversed Trie Trees

These structures allow efficient word storage, lookup and analysis operations.

---

# System Architecture

The project is structured around several key components:

### Dictionary
Stores the list of valid words loaded from the dictionary file.

### Trie Tree
Used to store words in a prefix tree for efficient prefix search.

### Reversed Trie Tree
Stores reversed words to support suffix search operations.

### Score System
Calculates the score of each word based on Scrabble letter values.

### Word Graph
Represents relationships between words that differ by one letter.

---

# Example Workflow

Typical program execution:

```
inicializar diccionario.txt
iniciar_arbol diccionario.txt
palabras_por_prefijo re
puntaje red
grafo_de_palabras
```

---

# Technologies

Language used:

Python

Concepts applied:

- Data Structures
- Tree Structures (Trie)
- Graph Theory
- Algorithm Design
- File Processing

---

# Academic Context

This project was developed as part of the **Data Structures course** at:

Pontificia Universidad Javeriana  
Bogotá, Colombia

---

# Author

Juan Daniel Vargas Pedraza


