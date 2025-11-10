#ifndef DYV_H
#define DYV_H

#include<vector>
#include <iostream>

using namespace std;

template <typename T>

T BusquedaBinaria(T x,vector<T> a,int ini, int fin){
	if(ini>fin){
		return -1;
	}
	int medio= (ini+fin)/2;
	if(a[medio]==x){
		return medio;
	}
	if(a[medio]>x){
		return BusquedaBinaria(x,a,ini,medio-1);
	}
	else{
		return BusquedaBinaria(x,a,medio+1,fin);
	}
}



template <typename T>

int Partition(vector<T> &v, int ini, int fin){
	T x=v[fin];
	int i= ini;
	T aux;
	for(int j=ini;j<fin;j++){
		if(v[j]<=x){
			aux=v[i];
			v[i]=v[j];
			v[j]=aux;
			i++;
			
		}
	}
	aux=v[i];
	v[i]=v[fin];
	v[fin]=aux;
	return i;
}



template <typename T>

void QuickSort(vector<T> &V, int ini, int fin){
	if(ini<fin){
		int pivot=Partition(V,ini,fin);
		QuickSort(V,ini,pivot - 1);
		QuickSort(V,pivot + 1,fin);
	}
}

template <typename T>

void printVector(vector<T> v){
	for(int i=0;i<v.size();i++){
		cout<< v[i] <<" ";
	}
}


#endif
