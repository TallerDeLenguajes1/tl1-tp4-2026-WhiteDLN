#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>



typedef struct Tarea{
    int TareaID;//Numérico autoincremental comenzando en 1000
    char *Descripcion; //
    int Duracion; // entre 10 – 100
} Tarea;

typedef struct Nodo{
    Tarea T;
    struct Nodo *Siguiente;
} Nodo;



void LimpiarBuffer(){
    int c;
    while ((c = getchar()) != '\n' && c != EOF){}
}

// --- Variables globales para las dos listas ---
Nodo *listaPendientes = NULL;   // Tareas pendientes
Nodo *listaRealizadas = NULL;   // Tareas realizadas

// --- Prototipos de funciones (las iremos creando) ---
void limpiarBuffer();
void mostrarMenu();
void cargarTareasPendientes();
void mostrarLista(Nodo *lista, const char *nombreLista);
void liberarLista(Nodo **lista);
int main(){

    Tarea * tareas = NULL;
    int CantidadTareas = 0;
    int Bandera = 1;

    while (Bandera == 1){
        CantidadTareas++;
        tareas = (Tarea*) realloc(tareas, sizeof(Tarea) * CantidadTareas);
        tareas[CantidadTareas - 1].TareaID = 1000 + CantidadTareas;

        tareas[CantidadTareas - 1].Descripcion = (char *)malloc(50 * sizeof(char));
        printf("Ingrese la tarea.\n");
        fgets(tareas[CantidadTareas - 1].Descripcion, 25, stdin);
        printf("Ingrese la duracion (10-100).\n");
        scanf ("%d", &tareas[CantidadTareas - 1].Duracion);
        LimpiarBuffer();
        if(tareas[CantidadTareas - 1].Duracion >= 10 && tareas[CantidadTareas - 1].Duracion <= 100){
            printf("Los datos son:\n");
            printf("%d\n", tareas[CantidadTareas - 1].TareaID);
            printf("%s\n", tareas[CantidadTareas - 1].Descripcion);
            printf("%d\n", tareas[CantidadTareas - 1].Duracion);

            printf("¿Desea ingresar mas tareas? (0- No seguir, 1-Seguir)\n");
            scanf("%d", &Bandera);
            LimpiarBuffer();
        }
        
        else {
            printf("La duracion es invalida.");
        }
    }
    return 0;
}