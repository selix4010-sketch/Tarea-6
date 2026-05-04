#include <iostream> // Inclusión de la librería para manejar entrada y salida (cin, cout)
using namespace std; // Permite usar los nombres estándar como cout sin el prefijo std::

int main() { // Punto de partida del programa
    int arreglo[] = {1, 5, 8, 2, 3, 9, 4}; // Declaración e inicialización de un arreglo de enteros
    int clave; // Variable para almacenar el valor que el usuario desea buscar
    bool encontrado = false; // Variable booleana (bandera) inicializada en falso

    cout << "Ingresa un número a buscar: "; // Muestra un mensaje pidiendo el número
    cin >> clave; // Recibe el número ingresado por teclado y lo guarda en 'clave'

    // Calcula el tamaño del arreglo dividiendo el peso total del array por el de un solo elemento
    int tamano = sizeof(arreglo)/sizeof(arreglo[0]); 

    for(int i = 0; i < tamano; i++) { // Bucle que recorre el arreglo desde el índice 0 hasta el final
        if(arreglo[i] == clave) { // Compara el elemento actual del arreglo con el valor buscado
            // Si hay coincidencia, imprime la posición (índice i)
            cout << "Número encontrado en la posición: " << i << endl; 
            encontrado = true; // Cambia el estado de la bandera a verdadero
            break; // Rompe el ciclo for para no seguir buscando innecesariamente
        } // Fin del if
    } // Fin del bucle for

    if(!encontrado) { // Si al terminar el ciclo 'encontrado' sigue siendo falso (!)
        // Informa al usuario que el valor no se encuentra en el conjunto de datos
        cout << "Número no encontrado en el array" << endl; 
    } // Fin del if de verificación

    return 0; // Finalización del programa indicando que todo salió bien
} // Cierre de la función main