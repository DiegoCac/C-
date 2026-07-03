#include <iostream>
using namespace std;

struct Nodo {
    int dato;
    Nodo* sgt;
    Nodo* ant;
};

int main() {
    Nodo* primero = NULL;
    Nodo* ultimo = NULL;

    int cantidad;
    cout << "Cuantos nodos desea crear? ";
    cin >> cantidad;

    for (int i = 1; i <= cantidad; i++) {
        Nodo* nuevo = new Nodo();
        nuevo->sgt = NULL;
        nuevo->ant = NULL;

        cout << "Dato para el nodo " << i << ": ";
        cin >> nuevo->dato;

        if (primero == NULL) {
            primero = nuevo;
            ultimo = nuevo;
        } else {
            nuevo->ant = ultimo;
            ultimo->sgt = nuevo;
            ultimo = nuevo;
        }
    }
    cout << "\nLista ascendente: ";
    Nodo* temp = primero;
    while (temp != NULL) {
        cout << temp->dato << " ";
        temp = temp->sgt;
    }
    cout << "\nLista descendente: ";
    temp = ultimo;
    while (temp != NULL) {
        cout << temp->dato << " ";
        temp = temp->ant;
    }
    int buscar;
    cout << "\n\nQue numero desea buscar? ";
    cin >> buscar;

    Nodo* aux = primero;
    bool encontrado = false;

    while (aux != NULL) {
        if (aux->dato == buscar) {
            encontrado = true;
            break;
        }
        aux = aux->sgt;
    }

    if (!encontrado) {
        cout << "Numero no encontrado en la lista." << endl;
    } else {
        cout << "Numero " << buscar << " encontrado!" << endl;

        int valorNuevo;
        cout << "Que numero desea insertar a la derecha del " << buscar << "? ";
        cin >> valorNuevo;

        Nodo* nuevo = new Nodo();
        nuevo->dato = valorNuevo;
        nuevo->sgt = NULL;
        nuevo->ant = NULL;
        
        nuevo->sgt = aux->sgt;
        aux->sgt = nuevo;
        nuevo->ant = aux;
        if (nuevo->sgt != NULL) {
            nuevo->sgt->ant = nuevo;
        } else {
            ultimo = nuevo;
        }

        cout << "\nLista ascendente: ";
        temp = primero;
        while (temp != NULL) {
            cout << temp->dato << " ";
            temp = temp->sgt;
        }

        cout << "\nLista descendente: ";
        temp = ultimo;
        while (temp != NULL) {
            cout << temp->dato << " ";
            temp = temp->ant;
        }
    }

    return 0;
}
