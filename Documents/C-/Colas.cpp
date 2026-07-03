#include <iostream>			
#include <string>

using namespace std;

struct Nodo {
    int id;
    string nombre;
    Nodo *sig;
};

void encolar(Nodo*& frente, Nodo*& fin, int id, string nombre) {
    Nodo* nuevo = new Nodo();
    nuevo->id = id;
    nuevo->nombre = nombre;
    nuevo->sig = NULL;
    
    if(frente == NULL) {
        frente = nuevo;
        fin = nuevo;
    } else {
        fin->sig = nuevo;
        fin = nuevo;
    }
}

void mostrarCola(Nodo* frente) {
    if(frente == NULL) {
        cout << "La Cola esta Vacia" << endl;
        return;    
    }
    
    Nodo *actual = frente;
    cout << "Cola de personas:" << endl;
    
    while(actual != NULL) {
        cout << "  Id: " << actual->id << " - Nombre: " << actual->nombre << endl;
        actual = actual->sig;
    }
    cout << endl;
}

bool eliminarNodo(Nodo*& frente, Nodo*& fin, int id) {
    // Caso 1: Cola vacía
    if(frente == NULL) {
        cout << "La cola está vacía. No se puede eliminar ningún nodo." << endl;
        return false;
    }
    
    // Caso 2: Eliminar el primer nodo (frente de la cola)
    if(frente->id == id) {
        Nodo* temp = frente;
        frente = frente->sig;
        
        // Si era el único nodo, actualizar fin también
        if(temp == fin) {
            fin = NULL;
        }
        
        delete temp;
        cout << "Nodo con ID " << id << " eliminado correctamente (era el primer nodo)." << endl;
        return true;
    }
    
    // Casos 3 y 4: Eliminar nodo intermedio o último
    Nodo* actual = frente;
    Nodo* anterior = NULL;
    
    // Buscar el nodo con el id indicado
    while(actual != NULL && actual->id != id) {
        anterior = actual;
        actual = actual->sig;
    }
    
    // Caso 5: Nodo no encontrado
    if(actual == NULL) {
        cout << "Nodo con ID " << id << " no encontrado en la cola." << endl;
        return false;
    }
    
    // Nodo encontrado, ahora procedemos a eliminarlo
    anterior->sig = actual->sig;
    
    // Caso especial: si eliminamos el último nodo
    if(actual == fin) {
        fin = anterior;
    }
    
    delete actual;
    cout << "Nodo con ID " << id << " eliminado correctamente." << endl;
    return true;
}

int main() {
    Nodo* frente = NULL;
    Nodo* fin = NULL;
    int cantidad, id, opcion;
    string nombre;
    
    cout << "=== SISTEMA DE GESTION DE TURNOS ===" << endl;
    cout << "¿Cuantas personas va a inscribir? ";
    cin >> cantidad;
    
    // Inscripción inicial de personas
    for(int i = 0; i < cantidad; i++) {
        cout << "\nPersona " << i+1 << ":" << endl;
        cout << "ID: ";
        cin >> id;
        cin.ignore();
        cout << "Nombre: ";
        getline(cin, nombre);
        
        encolar(frente, fin, id, nombre);
    }
    
    // Mostrar cola inicial
    cout << "\n--- Cola Inicial ---" << endl;
    mostrarCola(frente);
    
    // Menú para eliminar nodos
    do {
        cout << "\n=== MENU ===" << endl;
        cout << "1. Eliminar un nodo por ID" << endl;
        cout << "2. Mostrar cola actual" << endl;
        cout << "3. Agregar nueva persona" << endl;
        cout << "4. Salir" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        
        switch(opcion) {
            case 1: // Eliminar nodo
                cout << "\nIngrese el ID de la persona a eliminar: ";
                cin >> id;
                if(eliminarNodo(frente, fin, id)) {
                    cout << "\n--- Cola Actualizada ---" << endl;
                    mostrarCola(frente);
                }
                break;
                
            case 2: // Mostrar cola
                cout << "\n--- Cola Actual ---" << endl;
                mostrarCola(frente);
                break;
                
            case 3: // Agregar nueva persona
                cout << "\nIngrese los datos de la nueva persona:" << endl;
                cout << "ID: ";
                cin >> id;
                cin.ignore();
                cout << "Nombre: ";
                getline(cin, nombre);
                encolar(frente, fin, id, nombre);
                cout << "Persona agregada correctamente." << endl;
                mostrarCola(frente);
                break;
                
            case 4: // Salir
                cout << "Saliendo del sistema..." << endl;
                break;
                
            default:
                cout << "Opcion no valida. Intente de nuevo." << endl;
        }
        
    } while(opcion != 4);
    
    // Liberar memoria
    while(frente != NULL) {
        Nodo* temp = frente;
        frente = frente->sig;
        delete temp;    
    }
    
    return 0;
}

