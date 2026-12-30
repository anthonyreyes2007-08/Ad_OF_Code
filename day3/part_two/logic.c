#include <stdio.h>
#include <string.h>

#define MAX_COLUM 500
#define MAX_FILA 500

int main(){
    FILE *documento = fopen("input.txt", "r");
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
        for(int j = 0; j < totalFilas; j++){
            // ============== Part one =========
            int saltos = 0; 
            //primer arbol
            if(terreno[i][j] == '#'){
                for(int h = j+1; h <totalFilas; h++){
                    saltos++;
                    //segundo arbol
                    if(terreno[i][h] == '#'){
                        //tercer arbol
                        if(terreno[i+saltos][j] == '#'){
                            if(terreno[i+saltos][j+saltos] == '#'){
                                cuadrosArboles++;
                            }
                        }
                    }
                }
            }
            // =========== part two -=================
            if(terreno[i][j] == '#'){
                int recorridoReversa = 0;
                //ciclo reversa
                for(int k= j-1; k > -1; k--){
                    recorridoReversa++;
                    int recorridoSaltos = 0;
                    for(int b = i+1; b<totalFilas; b++){
                        recorridoSaltos++;
                        //segundo arbol encontrado
                        if(terreno[b][k] == '#'){
                            //Tercer arbol encontrado
                            if(terreno[b+recorridoReversa][k+recorridoSaltos] == '#'){
                                //Cuarto arbol encontrado
                                if(terreno[i+recorridoReversa][j+recorridoSaltos] == '#'){
                                    cuadrosArboles++;
                                }
                            }
                        }
                    }
                }
            }

        }
    }
    printf("el total de cuadros: %d\n", cuadrosArboles);
}