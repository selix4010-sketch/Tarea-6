#include <iostream> // Inclusión de la librería para entrada y salida estándar
#include <vector>   // Inclusión de la librería para el uso de vectores dinámicos

using namespace std; // Uso del espacio de nombres estándar para simplificar el código

int main() { // Punto de entrada principal del programa
    vector<int> numeros = {1, 2, 3, 4, 5}; // Declaración e inicialización de un vector con 5 enteros

    cout << "Elementos del vector: "; // Imprime un encabezado en la consola
    for (const auto& num : numeros) { // Bucle que recorre el vector por referencia constante (solo lectura)
        cout << num << " "; // Imprime cada número seguido de un espacio
    } // Fin del bucle de impresión inicial
    cout << endl; // Salto de línea para organizar la salida

    for (auto& num : numeros) { // Bucle que recorre el vector por referencia (permite modificaciones)
        num += 1; // Incrementa en 1 el valor original de cada elemento en el vector
    } // Fin del bucle de modificación

    cout << "Elementos modificados: "; // Imprime el encabezado para los nuevos valores
    for (const auto& num : numeros) { // Recorre de nuevo el vector para mostrar los cambios
        cout << num << " "; // Imprime cada número modificado
    } // Fin del bucle de impresión final
    cout << endl; // Salto de línea final

    return 0; // Finalización exitosa del programa
} // Cierre de la función principal