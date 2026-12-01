/*
 * mainVoraz.c		
 *
 *  Created on: 01/12/2014
 *      Author: M José Polo
 */
#include <stdio.h>
#include <stdlib.h>
#include "esquemas.h"
int main()
{ 	int i;
	// Enunciado 4    
	int monedas[8]={1,2,5,10,20,50,100,200} ;// Ojo al orden ----->> Función de selección
	int *solucionCambio;
		  // Enunciado 4. Problema cambio 145 ctms
  
		solucionCambio=cambio(145,monedas,8);
  
		for (i =0;i<8;i++) printf("%d ",solucionCambio[i]); // Muestra la solución
		free(solucionCambio);
		
		
		
	// Enunciado 5 aplicado a ejemplo teoría 
	int pesos[5]   = {25,35,45,40,50};   // Ojo con el orden ---->> Función de selección
	int valores[5] = {55,76,95,75,55};
	double *miMochila,valorMochila=0; //Solución
	int *miMochila2, valorMochila2=0;
	
		// Enunciado 5. Problema mochila con Fraccionamiento ¿que función de selección se está utilizando?

		miMochila = mochilaConFrac(110,5,pesos,valores);
		printf("\n");
		for (i=0;i<5;i++) // Muestra la solución
		{ 	printf("peso %d cantidad en mochila %f\n",pesos[i],miMochila[i]);
			valorMochila = valorMochila+miMochila[i]*valores[i];
        	}
	   	printf ("Valor acumulado: %g\n",valorMochila);
	   	
	   	
	   	miMochila2 = mochilaSinFrac(110,5,pesos,valores);
		printf("\n");
		for (i=0;i<5;i++) // Muestra la solución
		{ 	printf("peso %d cantidad en mochila %d\n",pesos[i],miMochila2[i]);
			valorMochila2 = valorMochila2+miMochila2[i]*valores[i];
        	}
	   	printf ("Valor acumulado: %d\n",valorMochila2);
	   	
	   	
	// Enunciado 7 
	int factoresPrimos[20]={2,3,5,7,11,13,17,19,23,29,31,37,41,43,47,53,59,61,67,71};
	// Puede implementarse una función auxiliar ( int *vectorPrimos(int n)) que genere un vector con los "n" primeros numeros primos 
	// pero .... NO ES EL OBJETIVO de esta práctica !!!!
	int solucionPrimos[20], primosProbados;


	// Enunciado 7.Descomposicion factorial mediante esquema VORAZ
	//
	// 	int descomposicionFactorial(int numero, int *vectorPrimos, int *solucion, int nFactores);
	// 
	// La función tiene como entrada un vectorPrimos[nFactores]={2,3,5,7,11,...} y devuelve
	// 	- un valor entero con el número de valores primos probados 
	// 	- la multiplicidad (>=0) de cada primo en el vector solucion[nFactores]= {?,?,...} 
	// ¡ ojo con el orden de vectorPrimos!!
	
		primosProbados = descomposicionFactorial(9, factoresPrimos, solucionPrimos, 20);

		for (i =0;i<primosProbados;i++) printf("%d ",solucionPrimos[i]); // Muestra la solución*/
		printf("\n");

    return 0;
    

}


