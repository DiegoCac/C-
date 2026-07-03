#include <iostream>
using namespace std;

// Estructura del nodo
struct Nodo {
    int dato;
    Nodo* siguiente;
    Nodo* anterior;
};

int main() {
    int n, valor;
    cout << "Cuantos elementos desea ingresar: ";
    cin >> n;

    Nodo* cabeza = NULL;
    Nodo* nuevo = NULL;
    Nodo* ultimo = NULL;

    // Crear lista doble circular
    for(int i = 0; i < n; i++) {
        cout << "Ingrese el valor " << i+1 << ": ";
        cin >> valor;

        nuevo = new Nodo();
        nuevo->dato = valor;

        if(cabeza == NULL) {
            cabeza = nuevo;
            cabeza->siguiente = cabeza;
            cabeza->anterior = cabeza;
            ultimo = cabeza;
        } else {
            nuevo->siguiente = cabeza;
            nuevo->anterior = ultimo;
            ultimo->siguiente = nuevo;
            cabeza->anterior = nuevo;
            ultimo = nuevo;
        }
    }

    // Mostrar en orden ascendente
    cout << "\nLista en orden ascendente:\n";
    Nodo* temp = cabeza;
    if(cabeza != NULL) {
        do {
            cout << temp->dato << " ";
            temp = temp->siguiente;
        } while(temp != cabeza);
    }

    // Mostrar en orden descendente
    cout << "\nLista en orden descendente:\n";
    temp = ultimo;
    if(ultimo != NULL) {
        do {
            cout << temp->dato << " ";
            temp = temp->anterior;
        } while(temp != ultimo);
    }

    return 0;
}
