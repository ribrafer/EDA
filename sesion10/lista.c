#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include "lista.h"

int
creaVacia2(Lista *l)
{
	if (l == NULL)        return -2;
	
	tipoCelda *nuevo = (tipoCelda *)malloc(sizeof(tipoCelda));
	if (nuevo==NULL)	return -1;
	nuevo->sig = NULL;
	l->raiz = nuevo;
	l->ultimo = nuevo;
	return 0;
}


int
creaVacia(Lista *l)
{
    if (l == NULL)
        return -2;
    else if (NULL == (l->raiz = l->ultimo = (tipoCelda *)malloc(sizeof(tipoCelda))))
        return -1;
    else {
        l->raiz->sig = NULL;
        return 0;
    }
}


int
vacia(Lista *l)
{
    if (l == NULL || l->raiz == NULL) {
        return -1;
    }
    else if (l->raiz->sig == NULL)
        return 1;
    else
        return 0;
}



int
destruye(Lista *l)
{
    if (l == NULL || l->raiz == NULL) {
        return -1;
    }
    else if (l->raiz->sig != NULL){
        return -2;
    }
    else {
        free(l->raiz);
        l->raiz = l->ultimo = NULL;
        return 0;
    }
}


void
imprime(Lista *l)
{
    tipoCelda *aImprimir;
    int posicion;
    
    if (l == NULL || l->raiz == NULL) {
        return;
    }
    else {
        posicion = 1;
        aImprimir = l->raiz->sig;
        while (aImprimir != NULL) {
            //printf("Valor: %d en posición: %d\n",aImprimir->elemento, posicion++);
            printf(" %d ",aImprimir->elemento);
            aImprimir = aImprimir->sig;
        }
//        printf("%d valores en la lista\n",posicion-1);
    }
}

tipoPosicion
anterior(tipoPosicion p, Lista *l)
{
    tipoCelda *anterior;
    
    if (l == NULL || l->raiz == NULL || p == NULL) {
        return NULL;
    }
    else if (p == l->raiz){
        return l->raiz;
    }
    else {
        anterior = l->raiz;
        while (anterior != NULL && anterior->sig != p)
            anterior = anterior->sig;
        return anterior;
    }
}

tipoPosicion
primero(Lista *l)
{
 if (l == NULL) {
        return NULL;
    }
    else if (l->raiz == NULL){
        return NULL;
    } else
        return l->raiz;
    
}



tipoPosicion
fin(Lista *l)
{
    if (l == NULL) {
        return NULL;
    }
    else if (l->ultimo == NULL){
        return NULL;
    }
    else
        return l->ultimo;
}




int
inserta(tipoElemento x, tipoPosicion p, Lista *l)
{
    tipoCelda *nuevo;
    
    if (l == NULL) {
        return -1;
    }
    else if (l->raiz == NULL) {
        return -2;
    }
    else if (p == NULL){
        return -3;
    }
    else if (NULL == (nuevo = (tipoCelda*)malloc(sizeof(tipoCelda)))) {
        return -4;
    }
    else {
        nuevo->elemento = x;
        nuevo->sig = p->sig;
        p->sig = nuevo;
        if (p == l->ultimo)
            l->ultimo = nuevo;
        return 0;
    }
}


int
suprime (tipoPosicion p, Lista *l)
{

	if (l == NULL) {
        return -1;
        }
        else if (l->raiz == NULL) {
            return -2;
        }
        else if (p == NULL){
            return -3;
        }
        
	if (p == l->ultimo || p->sig == NULL){
		return -3;
	}
        
	tipoCelda *aux;
	
	aux = p->sig;
	p->sig = aux->sig;
	if (aux==l->ultimo){
		l->ultimo=p;
	}
	free(aux);
	return 0;
}



tipoPosicion
siguiente(tipoPosicion p,Lista *l)
{
	if (p == NULL){
        	return NULL;
        }
	return p->sig;
    
}




tipoPosicion
localiza (tipoElemento x, Lista *l)
{
    //Añadir control de errores
    if (l == NULL || l->raiz == NULL){
    	return NULL;
    }
    tipoPosicion p;
    p=l->raiz;
    while (p->sig!=NULL){
    	if(p->sig->elemento == x){
    		return p;
    	}
    	p=p->sig;
    }
    return l->ultimo;
}



tipoElemento
recupera(tipoPosicion p, Lista *l)
{
	if (p==NULL || p->sig==NULL){
        	return -3;
	}
	return p->sig->elemento;
}


int
anula(Lista *l)
{
    if (l == NULL || l->raiz == NULL){
    	return NULL;
    }
    tipoPosicion aux, p;
    
    p = l->raiz->sig;
    
    while (p!=NULL){
    	aux = p;
    	p = p->sig;
    	free(aux);
    }
    l->raiz->sig = NULL;
    l->ultimo = l->raiz;
    return 0;
}

int traspasarNodo(tipoPosicion p, Lista *la, tipoPosicion q, Lista *lb){

	tipoPosicion aux;
	tipoCelda *nodo;
	
    if (la == NULL || lb == NULL || la->raiz == NULL || lb->raiz == NULL){
    	return -1;
    }
    
    if (p == NULL || q == NULL || la->raiz == la->ultimo){
    	return -2;
    }
    
    aux = la->raiz;
    while (aux != NULL && aux != p){
    	aux = aux->sig;
    }
    if (aux == NULL || aux == la->ultimo) {
        return -2;
    }
    
    aux = lb->raiz;
    while (aux != NULL && aux != q) {
        aux = aux->sig;
    }
    if (aux == NULL) {
        return -3;
    }
    
    nodo = p->sig;
    p->sig = nodo->sig;
    if (nodo == la->ultimo){
    	la->ultimo = p;
    }
    
    nodo->sig = q->sig;
    q->sig = nodo;
    if (q == lb->ultimo) {
        lb->ultimo = nodo;
    }
    
    return 0;
    
}

int
concatenarListas(Lista *la, Lista *lb)
{
    if (la == NULL || lb == NULL || la->raiz == NULL || lb->raiz == NULL || la->ultimo == NULL || lb->ultimo == NULL){
        return -1;
    }
    
    if (la == lb) {
        return -2;
    }

    if (lb->raiz != lb->ultimo) {
        la->ultimo->sig = lb->raiz->sig;
        la->ultimo = lb->ultimo;

        lb->raiz->sig = NULL;
        lb->ultimo = lb->raiz;
    }
    return 0;
}



