#include <iostream>
using namespace std;

// Función que implementa el algoritmo de ordenamiento por selección
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) { // Recorre el arreglo hasta el penúltimo elemento
        int minIdx = i; // Asume que el elemento actual es el más pequeño
        for (int j = i + 1; j < n; j++) { // Busca en el resto del arreglo
            if (arr[j] < arr[minIdx]) { // Si encuentra un elemento menor
                minIdx = j; // Guarda la posición del nuevo mínimo
            }
        }
        // Intercambia el mínimo encontrado con el elemento en la posición i
        swap(arr[i], arr[minIdx]); 
    }
}

int main() {
    int arr[] = {64, 25, 12, 22, 11}; // Arreglo inicial
    int n = sizeof(arr) / sizeof(arr[0]); // Calcula el número de elementos

    selectionSort(arr, n); // Ordena el arreglo

    // Imprime el arreglo resultante
    for (int i = 0; i < n; i++) cout << arr[i] << " "; 
    
    return 0;
}