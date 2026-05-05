#include <iostream> // Librería para entrada y salida de datos.
using namespace std; // Uso del espacio de nombres estándar.

class PilaEstatica {
private:
    static const int MAX = 10; // Define el tamaño máximo fijo de la pila (10 elementos).
    int arr[MAX];              // Arreglo donde se guardan físicamente los datos.
    int top;                   // Índice que marca la posición del último elemento insertado.

public:
    // Constructor: Inicializa 'top' en -1 para indicar que la pila está vacía.
    PilaEstatica() : top(-1) {}

    // Función para insertar un elemento (Push)
    bool push(int valor) {
        if (top >= MAX - 1) { // Verifica si la pila ya llegó a su límite.
            cout << "Pila está llena (overflow)." << endl;
            return false;     // No se pudo insertar.
        }
        arr[++top] = valor;   // Primero aumenta 'top' y luego guarda el valor en esa posición.
        return true;          // Inserción exitosa.
    }

    // Función para sacar el elemento de arriba (Pop)
    int pop() {
        if (top < 0) {        // Verifica si no hay nada que sacar.
            cout << "Pila está vacía (underflow)." << endl;
            return -1;        // Valor de error.
        }
        return arr[top--];    // Devuelve el valor actual y luego resta 1 a 'top'.
    }

    // Función para ver qué hay en la cima sin sacarlo (Peek)
    int peek() const {
        if (top < 0) {        // Verifica si la pila está vacía.
            cout << "Pila vacía." << endl;
            return -1;
        }
        return arr[top];      // Solo devuelve el valor en la posición 'top'.
    }
};

int main() {
    PilaEstatica pila; // Crea la pila.

    // Insertamos elementos
    pila.push(10);
    pila.push(20);
    pila.push(30);

    // Mostramos el de arriba (debería ser 30)
    cout << "Elemento en la cima: " << pila.peek() << endl;

    // Sacamos elementos (orden LIFO: el último en entrar es el primero en salir)
    cout << "Elemento eliminado: " << pila.pop() << endl; // Sale el 30.
    cout << "Elemento eliminado: " << pila.pop() << endl; // Sale el 20.

    return 0;
}