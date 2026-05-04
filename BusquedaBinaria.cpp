#include <iostream> // Librería para entrada y salida de datos (cin, cout)
#include <algorithm> // Incluye la función sort para ordenar el arreglo
using namespace std; // Evita escribir std:: antes de cada comando estándar

int main() { // Inicio de la función principal
    int arreglo[] = {1, 5, 8, 2, 3, 9, 4}; // Declaración de un arreglo desordenado
    int clave; // Variable para almacenar el número que el usuario quiere buscar
    bool encontrado = false; // Bandera para saber si se halló el número
    int indice = -1; // Almacenará la posición del número si se encuentra

    // Calcula el número de elementos dividiendo el tamaño total por el tamaño de un entero
    int tamano = sizeof(arreglo)/sizeof(arreglo[0]); 
    sort(arreglo, arreglo + tamano); // Ordena el arreglo (obligatorio para búsqueda binaria)

    cout << "Array ordenado: "; // Mensaje informativo
    for(int n : arreglo) cout << n << " "; // Imprime cada número del arreglo ya ordenado
    cout << endl; // Salto de línea

    cout << "Ingresa un número a buscar: "; // Pide el dato al usuario
    cin >> clave; // Captura el número buscado

    int izquierda = 0; // Límite inferior del rango de búsqueda
    int derecha = tamano - 1; // Límite superior del rango de búsqueda

    while (izquierda <= derecha) { // El bucle sigue mientras el rango sea válido
        // Calcula el punto medio de forma segura para evitar errores de memoria (desbordamiento)
        int medio = izquierda + (derecha - izquierda) / 2; 

        if (arreglo[medio] == clave) { // Caso de éxito: el elemento está justo en el medio
            encontrado = true; // Actualiza la bandera
            indice = medio; // Guarda la posición
            break; // Sale del bucle inmediatamente
        }
        else if (arreglo[medio] < clave) { // Si el valor medio es menor al buscado...
            izquierda = medio + 1; // ...descarta la mitad izquierda y busca en la derecha
        }
        else { // Si el valor medio es mayor al buscado...
            derecha = medio - 1; // ...descarta la mitad derecha y busca en la izquierda
        }
    }

    if(encontrado) { // Si la bandera es verdadera
        cout << "Numero encontrado en la posicion: " << indice << endl; // Muestra el índice
    } else { // Si la bandera terminó en falso
        cout << "Numero no encontrado" << endl; // Informa que no existe en el arreglo
    }

    return 0; // Finaliza el programa exitosamente
} // Cierre de la función main