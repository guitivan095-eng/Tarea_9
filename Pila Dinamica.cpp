#include <iostream> // Librería para entrada y salida de datos
using namespace std; // Uso del espacio de nombres estándar

// Definición del nodo para la pila
struct Nodo {
    int dato;        // El valor que almacena el nodo
    Nodo* siguiente; // Puntero que conecta con el nodo de abajo
};

class PilaDinamica {
private:
    Nodo* cima; // Puntero que siempre apunta al nodo superior de la pila

public:
    // Constructor: Inicializa la pila vacía apuntando la cima a nulo
    PilaDinamica() : cima(nullptr) {}

    // Destructor: Se encarga de liberar toda la memoria al destruir la pila
    ~PilaDinamica() {
        while (cima != nullptr) { // Mientras la pila no esté vacía...
            pop();                // Llama a pop() para borrar los nodos uno por uno
        }
    }

    // Función para insertar un elemento (Push)
    void push(int valor) {
        Nodo* nuevo = new Nodo;    // Reserva memoria para un nuevo nodo
        nuevo->dato = valor;       // Asigna el valor al nodo
        nuevo->siguiente = cima;   // El nuevo nodo apunta a la antigua cima
        cima = nuevo;              // Actualiza la cima para que sea el nuevo nodo
    }

    // Función para sacar el elemento superior (Pop)
    int pop() {
        if (cima == nullptr) {     // Verifica si la pila está vacía (Underflow)
            cout << "Pila vacía (underflow)." << endl;
            return -1;             // Valor de error
        }
        Nodo* temp = cima;         // Guarda temporalmente el nodo que vamos a borrar
        int valor = temp->dato;    // Extrae el valor para devolverlo
        cima = cima->siguiente;    // La nueva cima es el nodo que estaba debajo
        delete temp;               // Libera la memoria física del nodo removido
        return valor;              // Devuelve el dato que sacamos
    }

    // Función para observar el valor en la cima sin quitarlo (Peek)
    int peek() const {
        if (cima == nullptr) {     // Verifica si la pila está vacía
            cout << "Pila vacía." << endl;
            return -1;
        }
        return cima->dato;         // Devuelve el dato de la cima actual
    }
};

int main() {
    PilaDinamica pila; // Crea la instancia de la pila dinámica

    // Insertamos valores (se apilan: 100 abajo, 300 arriba)
    pila.push(100);
    pila.push(200);
    pila.push(300);

    // Muestra el último valor ingresado (300)
    cout << "Elemento en la cima: " << pila.peek() << endl;

    // Sacamos elementos siguiendo el orden LIFO (Last In, First Out)
    cout << "Elemento eliminado: " << pila.pop() << endl; // Sale el 300
    cout << "Elemento eliminado: " << pila.pop() << endl; // Sale el 200

    return 0;
}