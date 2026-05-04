#include <iostream>
using namespace std;

// Función para implementar el algoritmo de ordenamiento de burbuja
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) { // Bucle para cada pasada por el arreglo
        for (int j = 0; j < n - i - 1; j++) { // Comparación de elementos adyacentes
            if (arr[j] > arr[j + 1]) { // Si el actual es mayor que el siguiente
                swap(arr[j], arr[j + 1]); // Intercambia los valores
            }
        }
    }
}

// Función para imprimir los elementos del arreglo
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) cout << arr[i] << " "; // Imprime cada elemento
    cout << endl; // Salto de línea al terminar
}

int main() {
    int arr[] = {5, 2, 9, 1, 5, 6}; // Arreglo de prueba
    int n = sizeof(arr) / sizeof(arr[0]); // Cálculo del tamaño del arreglo

    bubbleSort(arr, n); // Llamada al algoritmo de ordenamiento
    printArray(arr, n); // Impresión del arreglo ordenado

    return 0; // Fin del programa
}