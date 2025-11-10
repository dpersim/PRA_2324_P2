#include "DyV.h"
#include <stdio.h>
#include <vector>
#include <iostream>

using namespace std;

int main(){

	vector<int> a={1,2,3,4,5,6,7};
	int valor=7;
	cout<< "===== Busqueda Binaria ====="<<endl;
	cout<< "El vector inicial es: ";
	printVector(a);
	cout <<endl;
	cout<<"El numero "<<valor<<" se encuentra en la posición: "<<BusquedaBinaria(valor,a,0,6)<<endl;
	
	vector<int> b={3,7,2,8,1,4};
	cout<< endl <<"===== QuickSort ====="<<endl;
	cout<<"El vector a ordenar inicialmente esta asi: ";
	printVector(b);
	cout <<endl;
	QuickSort(b,0,5);
	cout<<"Y ordenado queda asi: ";
	printVector(b);
	cout <<endl;

	return 0;
} 
