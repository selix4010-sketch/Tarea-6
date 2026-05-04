#include <iostream> // Librería para entrada y salida de datos
#include <vector>   // Librería necesaria para usar el contenedor vector

using namespace std; // Permite usar elementos de la librería estándar sin el prefijo std::

int main() { // Inicio de la función principal del programa
    int filas = 3, columnas = 4; // Declaración e inicialización de las dimensiones de la matriz

    // Crea un vector de vectores de tipo entero llamado 'matriz' con el tamaño especificado
    vector<vector<int>> matriz(filas, vector<int>(columnas)); 

    for (int i = 0; i < filas; i++) { // Bucle externo para recorrer cada fila de la matriz
        for (int j = 0; j < columnas; j++) { // Bucle interno para recorrer cada columna de la fila actual
            matriz[i][j] = (i + 1) * (j + 1); // Asigna a la celda el producto de sus índices (ajustados a base 1)
        } // Fin del bucle de columnas
    } // Fin del bucle de filas

    for (const auto& fila : matriz) { // Recorre cada fila de la matriz usando una referencia constante para eficiencia
        for (int valor : fila) { // Recorre cada elemento entero dentro de la fila actual
            cout << valor << "\t"; // Imprime el valor seguido de un tabulador para alinear la salida
        } // Fin del recorrido de elementos de la fila
        cout << endl; // Imprime un salto de línea tras completar todos los elementos de una fila
    } // Fin del recorrido de la matriz

    return 0; // Indica que el programa finalizó exitosamente
} // Cierre de la función main