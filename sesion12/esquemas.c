/*
 * esquemas.c		Ejercicios sobre esquemas algoritmicos
 *
 *  Created on: 01/12/2014
 *      Author: M José Polo
 */
#include "esquemas.h"
#include <stdio.h>
#include <stdlib.h>

// Enunciado 1 Torres de Hanoi
void Hanoi(int n,int origen, int destino, int aux)
{ if (n>0)
     {	  Hanoi(n-1,origen, aux, destino);
          printf(" Mueve disco n %d desde %d a %d \n",n, origen, destino);
          Hanoi(n-1, aux,destino, origen);
     }
}
void HanoiERC(int n,int origen, int destino, int aux)
{
	while (n > 0) {
		HanoiERC(n - 1, origen, aux, destino);
		printf("Mueve disco n %d desde %d a %d \n", n, origen, destino);
		
		int temp = origen;
		origen = aux;
		aux = temp;
		n--;
	}
}
// Enunciado 2: búsqueda ternaria (recuperamos funciones de otras sesiones...crearVector, ordenar....)
// Es mejor que la búsqueda binaria??? análisis y comparativa!!!
int bTernaria(int *vector, int base, int tope,int x)
{ 
	if (base > tope) return -1;
	else{
		int tercio = ((tope-base)+1)/3;
		int k = base + tercio;
		int k2 = base + 2*tercio;
		if (x==vector[k]){
			return k;
		} else if (x < vector[k]) {
			tope = k-1;
		} else if (x==vector[k2]) {
			return k2;
		} else if (x < vector[k2]){
			tope = k+1;
			tope = k2-1;
		} else if (x > vector[k2]){
			base=k2+1;
		}
		return bTernaria(vector, base, tope, x);
	}
}



// Enunciado 3: Versiones iterativa y Divide y Vencerás. Cúal es mejor??? análisis y comparativa!!!
long int potDyV(long int a, int n)
{
	if (n == 0){
		return 1;
	} else if (n == 1){
		return a;
	} else if (n%2==0){
		return potDyV(a, n/2) * potDyV(a, n/2);
	} else if (n%2==1){
		return a * potDyV(a, n-1);
	}
}

int *cambio(int cambio, int *monedas,int numMonedas){
	
	int cambioAcumulado = 0, i, j;
	j = numMonedas-1;
	
	int *vector = calloc(numMonedas, sizeof(int));
	if (vector == NULL) {
	return NULL;
	}
	
	for (i=0; i < numMonedas; i++){
		vector[i]=0;
	}
	while (cambioAcumulado != cambio){
		while ((monedas[j] > (cambio-cambioAcumulado)) && (j > 0)){
			j--;
		}
		if (j < 0){
			return NULL;
		}
		vector[j] = (cambio - cambioAcumulado) / monedas[j];
		cambioAcumulado = cambioAcumulado + monedas[j] * vector[j];
	}
	return vector;
}

int *cambio2(int cambio, int *monedas, int *disponibles,int numMonedas){
	
	int cambioAcumulado = 0, i;
	int resto = cambio;
	
	int *vector = calloc(numMonedas, sizeof(int));
	if (vector == NULL) {
	return NULL;
	}
	
	for (i=0; i < numMonedas; i++){
		vector[i]=0;
	}
	
	for (i=numMonedas-1; i>=0 && resto; i--){
		while (resto >= monedas[i] && disponibles[i]>0){
			vector[i]++;
			resto = resto - monedas[i];
			disponibles[i]--;
		}
	}
	
	if (resto){
		for (i=0; i<numMonedas; i++){
			disponibles[i]+=vector[i];
		}
		free(vector);
		return NULL;
	}
	
	return vector;
}

double *mochilaConFrac(int capacidad,int n,int *pesos, int *valores){
	double *vector = calloc(n, sizeof(double));
	int i,j;
	
	for (i=0;i<n;i++){
		vector[i] = 0;
	}
	
	float pesoActual=0;
	j = 0;
	
	while ((pesoActual < capacidad) && (j<n)){
		if (pesoActual + pesos[j] <= capacidad){
			vector[j] = 1;
		} else {
			vector[j] = (capacidad - pesoActual)/pesos[j];
		}
		pesoActual += pesos[j]*vector[j];
		j++;
	}
	return vector;
}


int *mochilaSinFrac(int capacidad,int n,int *pesos, int *valores){
	int *vector = calloc(n, sizeof(int));
	int i,j;
	
	for (i=0;i<n;i++){
		vector[i] = 0;
	}
	
	int pesoActual=0;
	j = 0;
	
	while ((pesoActual < capacidad) && (j<n)){
		if (pesoActual + pesos[j] <= capacidad){
			vector[j] = 1;
		}
		pesoActual += pesos[j]*vector[j];
		j++;
	}
	return vector;
}


int descomposicionFactorial(int numero, int *vectorPrimos, int *solucion, int nFactores){
	int i;
	
	for (i=0; i<nFactores; i++){
		solucion[i]=0;
	}
	
	for (i=0; i<nFactores && numero >= vectorPrimos[i]; i++){
		while(!(numero % vectorPrimos[i])){
			solucion[i]++;
			numero /= vectorPrimos[i];
		}
	}
	return i;	
}

int descomposicionFactorial2(int numero, int *vectorPrimos, int *solucion, int nFactores){
	int i;
	
	for (i=0; i<nFactores; i++){
		solucion[i]=0;
	}
	
	i=0;
	while (numero>1){
		while(!(numero % vectorPrimos[i])){
			solucion[i]++;
			numero /= vectorPrimos[i];
		}
		i++;	
	}

	return i;	
}

