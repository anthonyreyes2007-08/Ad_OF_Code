#include <stdio.h>
#include <string.h>

#define MAX_COLUM 500
#define MAX_FILA 500

int main(){
    FILE *documento = fopen("prueba.txt", "r");
    if(documento == NULL){
        perror("Ocurrio un error al leer(r) el documento[input.txt]");
        printf("Ocurrio un error al cargar el documento.!\n");
        return 1;
    }
    char terreno[500][500];
    int totalFilas = 0;
    int cuadrosArboles = 0;
    while(fgets(terreno[totalFilas], MAX_COLUM, documento) != NULL){
        terreno[totalFilas][strcspn(terreno[totalFilas], "\r\n")] == '\0';
        totalFilas++;
    }
    printf("%d\n", totalFilas);
    for(int i = 0; i < totalFilas; i++){
        printf("i=%d\n", i);
        for(int j = 0; j < totalFilas; j++){
            // ============== Part one =========
            int saltos = 0; 
            //primer arbol
            if(terreno[i][j] == '#'){
                printf("entro");
                saltos++;
                for(int h = j+1; h <totalFilas; h++){
                    //segundo arbol
                    if(terreno[i][h] == '#'){
                        printf("Segundo\n");
                        //tercer arbol
                        if(terreno[i+saltos][j] == '#'){
                            if(terreno[i+saltos][j+saltos] == '#'){
                                printf("Cuarto arbol");
                                cuadrosArboles++;
                            }
                        }
                    }
                }
            }
            // =========== part two -=================
            //primer arbol encontrado

        }
    }
    printf("el total de cuadros: %d\n", cuadrosArboles);
}