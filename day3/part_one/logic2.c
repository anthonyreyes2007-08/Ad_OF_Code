#include <stdio.h>
#include <string.h>

#define MAX_COLUM 500
#define MAX_FILA 500

int main(){
    FILE *documento = fopen("prueba.txt", "r");
    if(documento == NULL){
        perror("Ocurrio un error al intentar leer(r) el documento[input.txt]");
        printf("Error al tomar el documento\n");
        return 1;
    }

    char terreno[500][500];
    int totalFilas = 0;
    while(fgets(terreno[totalFilas],MAX_COLUM,documento) != NULL){
        terreno[totalFilas][strcspn(terreno[totalFilas], "\r\n")] == '\0';
        totalFilas++;
    }
    int cuadradosTotales=0;
    for(int i = 0; i < totalFilas; i++){
        for(int j = 0 ; j < totalFilas; j++){
            int saltos = 0; 
            if(terreno[i][j] == '#'){
                //primer arbol
                // -----Segunda linea captura-----
                for(int h = j+1; h <totalFilas; h++){
                    saltos++;
                    if(terreno[i][h] == '#'){
                        if(terreno[i+saltos][j] == '#'){
                            if(terreno[i+saltos][j+saltos]){
                                cuadradosTotales++;
                            }
                        }
                    }
                }
            }
        }
    }
    printf("cuadrados encontrados: %d\n", cuadradosTotales);
}