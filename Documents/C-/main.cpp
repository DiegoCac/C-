#include <iostream>
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(){
 
 int arr[5] = {10,20,30,40,50};
 int *p = arr;
 
 for(int i = 0; i<5; i++){
 	cout<<"Primer digito: " << i << "." <<endl;
 	cout<<"Ubicacion: " << (p + 1)<<"."<< endl;
 	cout<<"Valor: " << *(p + 1)<<"."<< endl;
 	
 }


return 0;	
}
