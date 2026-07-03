#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */


//Lista simple 
struct Nodo{

	int dato;
	Nodo* siguiente;
	
};

void InsertarInicio(Nodo* &cabeza, int valor){
	
	Nodo* nuevo = new Nodo();
	nuevo->dato = valor;
	nuevo->siguiente = cabeza;
	cabeza = nuevo;
}

void mostrar(Nodo* cabeza){
	
	Nodo* aux = cabeza;
	while(aux !=NULL){
		cout<<aux->dato<<"->"<<endl;
		aux= aux->siguiente;		
	}
	cout<<"NULL\n"<<endl;
	
}

Nodo* buscar(Nodo* cabeza, int valor){
Nodo* aux= cabeza;
while(aux !=NULL){
	if(aux->dato == valor);
	return aux;
	aux = aux->siguiente;
	
	
}	
 return NULL;
	
}

//Insertar al final y eliminar primero
struct Nodo1{
	
	int dato1;
	int sgt;
	};
	
	void InsertarFinal(Nodo1* &cabeza1, int valor1){
	
		Nodo1* nuevo1 = new Nodo1();
		nuevo1->dato1 = valor1;	
		nuevo1->sgt = NULL;
		
		if(cabeza1 = NULL){
			cabeza1 = nuevo1;
			return;
		}
		
		Nodo1* aux1 = cabeza1;	
		while(aux1->sgt !=NULL){
			aux1 = aux1->sgt;
		}
		
		aux1->sgt =nuevo1;
		
	}
	
	void mostrar1(Nodo1* cabeza1){
	
	Nodo1* aux1 = cabeza1;
	while(aux1 !=NULL){
		cout<<aux1->dato1<<"->"<<endl;
		aux1= aux1->sgt;		
	}
	cout<<"NULL\n"<<endl;
	
}
void Elimiar(Nodo* &cabeza1){
	if(cabeza1 = NULL) return;
	
	Nodo1* temp = cabeza1;
	cabeza1 = cabeza1->sgt
	delete temp;
	
	
	
}
	
int main() {
	
	cout<<"Lista simple"<<endl;
	
	Nodo* cabeza = NULL;
	
	InsertarInicio(cabeza,10);
	InsertarInicio(cabeza,20);
	InsertarInicio(cabeza, 30);
	
	cout<<"Lista original"<<endl;
	mostrar(cabeza);
	
	Nodo* encontrado = buscar(cabeza,30);
	if(encontrado !=NULL){
		
		encontrado->dato *=2;
		
	}
	
	cout<<"Lista encotrada"<<endl;
	mostrar(cabeza);
	
	
	cout<<" "<<endl;
	
	//
	cout<<"Insertar al final y eliminar primero"<<endl;
	
	
	Nodo1* cabeza1 = NULL;
	InsertarFinal(cabeza1,10);
	InsertarFinal(cabeza1,20);
	InsertarFinal(cabeza1,30);
	
	cout<<"Lista original"<<endl;
	mostrar1(cabeza1);
	
	Nodo1* encontrado1 = Eliminar(cabeza,20);
	
	cout<<"Lista nueva"<<endl;
	mostrar1(cabeza1);
	
	
	
	return 0;
}
