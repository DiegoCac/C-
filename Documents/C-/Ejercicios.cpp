#include <iostream>
using namespace std;

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

void cuadrado(int *n){
	
	*n = (*n)*(*n);	
		
	}
	

int main(){
	
	 // Mostrar valor de puntero 1
	 
	int num = 21;
	int *p = &num;
	
	cout<< "valor: " << num << endl;
	cout<< "Ubicacion: " << p << endl;
	cout<< "Valor guardado: " << *p <<endl;
	
	cout<< "*************************"<<endl;
	
	// Modificar valor de puntero 2
	
	int x = 15;
	int *pe = &x;
	
	 *pe = 20;
	
	cout<<"Valor inicial: " << *pe <<endl;
	cout<< "Nuevo Valor: " <<*pe << endl;
	
	cout<< "*************************"<<endl;
	
	//Intercambiar dos variables 3
	
	int a = 4, b = 10;
	int temp;
	 
	int *pa = &a;
	int *pb = &b;
	
	temp = *pa;
	*pa = *pb;
	*pb = temp;
	
	cout<< "Nuevo orden: " << a << "," << b <<endl; 
	
	cout <<"*********************"<<endl;
	
	//Sumar Arreglos [] 4
	
	int arr[5] = {20,14,25,27,65};
	int* pi = arr;
	
	int suma = 0;
	for(int i = 0; i<=5; i++ ){
		
		suma += *(pi + i);
	}
	
	cout<< "La suma es: " << suma<< endl;
	
	cout<<"**********************"<<endl;
	
	// modifacar varibles 5
	
	int  z = 16;
    cuadrado(&z);
    cout<<"Resultado: " << z <<endl;
    
    cout<<"**************************"<<endl;
    
    //Recorrer un arreglo 6
    
    int arr1[4] = {20,10,30,60};
    int* pr = arr1;
    
    cout<<"su recorrido es: "<<endl;
    for(int i = 0; i<4; i++){
     cout<< *(pr + i ) << " ";
     		
	}
	
	
	return 0;
}
