#include <stdio.h>
#include <stdlib.h>

typedef struct{
    int numero;
    int apariciones;
}Contenido;

int main(){
    Contenido *lista = NULL;
    int capacidad = 0;
    int num_apariciones = 0;
    FILE *documento = fopen("input.txt", "r");
    if(documento == NULL){
        printf("Ocurrio un error al abrir el documento.!\n");
        return 1;
    }
    int numero;
    while(fscanf(documento,"%d", &numero) == 1){
        bool encontrado = false;
        for(int i = 0; i < num_apariciones; i++){
            if(lista[i].numero == numero){
                lista[i].apariciones++;
                encontrado = true;
                break;
            }
        }
        if(!encontrado){
            if(num_apariciones == capacidad){
                capacidad = (capacidad == 0) ? 10 : capacidad*2;
                Contenido *temp = realloc(lista, capacidad * sizeof(Contenido));
                if(temp == NULL){
                    printf("Ocurrio un error en la memoria.!\n");
                    free(lista);
                    free(temp);
                    return 1;
                }
                lista = temp;
            }
            lista[num_apariciones].numero = numero;
            lista[num_apariciones].apariciones = 1;
            num_apariciones++;
        }
    }


    int numeros_menores[3];
    for(int i = 0; i < 3; i++){
        int numero_menor_apariciones = lista[0].apariciones;
        int posicion = 0;
        for(int j = 0; j < num_apariciones; j++){
            if(numero_menor_apariciones > lista[j].apariciones){
                numero_menor_apariciones = lista[j].apariciones;
                posicion = j;
            }
        }
        numeros_menores[i] = lista[posicion].numero;
        lista[posicion].apariciones = 100;
    }

    int total=1;
    for(int i = 0; i < 3; i++){
        total *= numeros_menores[i];
    }

    free(lista);
    printf("Resultado: %d", total);
}