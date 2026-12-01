/*
 * esquemas.h	
 *
 *  Created on: 01/12/2014
 *      Author: M José Polo
 */

#ifndef ESQUEMAS_H_INCLUDED
#define ESQUEMA5_H_INCLUDED
// Sesion 9: Divide y vencerás

// Enunciado 1
void Hanoi(int n,int origen, int destino, int aux);
void HanoiERC(int n,int origen, int destino, int aux);
// Enunciado 2
int bTernaria(int *vector, int base, int tope,int x);
// Enunciado 3
long int potIterativa(long int a, int n); // Enuciado 6 tema 3.Análisis Algortimos
long int potRecursiva(long int a, int n);// Enuciado 6 tema 3.Análisis Algortimos
long int potDyV(long int a, int n); // Otra versión!!!

// Sesión 10: Voraces

// Enunciado 4
int *cambio(int cambio, int *monedas,int numMonedas);
int *cambio2(int cambio, int * disponibles, int *monedas,int numMonedas);
// Enunciado 5
double *mochilaConFrac(int capacidad,int n,int *pesos, int *valores);
// Enunciado 6
int *mochilaSinFrac(int capacidad,int n,int *pesos, int *valores);
// Enunciado 7
int descomposicionFactorial(int numero, int *vectorPrimos, int *solucion, int nFactores);
int descomposicionFactorial2(int numero, int *vectorPrimos, int *solucion, int nFactores);

#endif // ESQUEMAS_H_INCLUDED













