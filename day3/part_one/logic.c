#include <stdio.h>

int main(){
    FILE *documento = fopen("prueba.txt", "r");
    if(documento == NULL){
        perror("Ocurrio un error al leer(r) el documento [input.txt]");
        printf("Ocurrio un error al entrar al documento.!\n");
    }

    char linea[500];
    int posicionLineaActual = 0;
    int totalArboles=0;
    int totalCuadros=0;
    while(fgets(linea, sizeof(linea), documento) != NULL){
        posicionLineaActual++;
        printf("\n%s", linea);
        int arbolesEnLinea=0;   
        for(int i = 0; i >= 0; i++){
            if(linea[i] == '\n'){;
                break;
            }
            printf("posicion %d es:%c\n", i, linea[i]);
            if(linea[i] == '#'){
                printf("condicion primer ciclo\n");
                int saltos = 0;
                totalArboles++;
                arbolesEnLinea++;   
                printf("%d\n", posicionLineaActual);
                printf("posicionPrimerArbol:%d\n", i);
                for(int j = i+1; j != '\n' ; j++){
                    saltos++;
                    if(linea[j] == '\n' || linea[j] == ' '){
                        break;
                    }
                    printf("\n%d\n", j);
                    if(linea[j] == '#'){
                        printf("segundo arbol posicion: %d es:%c\n", j, linea[j]);
                        char segundaLinea[500];
                        int segundaLineaApuntada = 0;
                        while(fgets(segundaLinea, sizeof(segundaLinea), documento)){
                            segundaLineaApuntada++;
                            printf("segunda;%d\n", segundaLineaApuntada);
                            if(segundaLineaApuntada == posicionLineaActual+saltos){
                                printf("segundaLinea:%d\n", segundaLineaApuntada);
                                for(int k = 0; k != '\n'; k++){
                                    if(segundaLinea[k] == '\n'|| linea[j] == ' '){
                                        break;
                                    }
                                    int arbolesSegundolinea=0;
                                    if(k==i){
                                        if(segundaLinea[k] == '#'){
                                            printf("posicionTercerArbol:%d\n", i);
                                            for(int h = k+1; h != '\n'; h++){
                                                if(segundaLinea[h] == '\n' || linea[j] == ' '){
                                                    break;
                                                }
                                                if(h == j){
                                                    if(segundaLinea[h] == '#'){
                                                        totalCuadros++;
                                                        printf("posicionCuartoArbol:%d\n", i+j);
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                
                            }
                        }
                    }
                }
                printf("Ciclo continua\n");
            }
        }
        printf("\narboles en linea: %d\n", arbolesEnLinea);

    }
    printf("total arboles: %d\n", totalArboles);
    printf("total cuadros: %d\n", totalCuadros);
    fclose(documento);
}