#include <stdio.h>
#include <stdlib.h>

typedef struct Nodo {
    int dato;
    struct Nodo *siguiente;
} Nodo;

// Con puntero doble (puede modificar la cabeza)
void agregarAlInicio(Nodo **cabeza, int valor) {
    Nodo *nuevo = (Nodo*)malloc(sizeof(Nodo));
    nuevo->dato = valor;
    nuevo->siguiente = *cabeza;
    *cabeza = nuevo;  // ← AHORA SÍ modifica el original
    printf("  Dentro de funcion: la cabeza ahora apunta a %d\n", (*cabeza)->dato);
}

// Sin puntero doble (solo lectura, no modifica)
void mostrar(Nodo *cabeza) {
    Nodo *actual = cabeza;
    while (actual != NULL) {
        printf("%d → ", actual->dato);
        actual = actual->siguiente;
    }
    printf("NULL\n");
}

int main() {
    Nodo *lista = NULL;  // Lista vacía
    
    printf("Antes de agregar: lista apunta a %p\n", lista);
    
    agregarAlInicio(&lista, 10);  // Pasamos la dirección
    printf("Despues de agregar: lista apunta a %p (dato: %d)\n", lista, lista->dato);
    
    agregarAlInicio(&lista, 20);
    agregarAlInicio(&lista, 30);
    
    mostrar(lista);
    
    return 0;
}