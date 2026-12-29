#include <stdio.h>

int main(){
    FILE *f = fopen("input.txt", "r");
    if(f == NULL){
        perror("Ocurrio un error al intentar leer(r) el documento [prueba.txt]");
        printf("Ocurrio un error al abrir el documento.!\n");
        return 1;
    }
    char letras[6] = {'r', 'o', 'y', 'g', 'b', 'v'};
    int letrasRecorridas = 0;
    int j = 0;
    int c;
    while((c = fgetc(f))!= EOF){
        int conteo = 0;
        while(1){
            if(j>5){
                j = 0;
            }
            conteo++;
            printf("%d:", j);
            printf("letras=%c:%c-", c, letras[j]);
            if(letras[j] == c){
                letrasRecorridas += conteo;
                j++;
                break;
            }
            j++;
            printf("iteracion:%d -> ", j);
        }
        printf("conteo y iteracion final=%d-%d || ", conteo, j);
    }
    fclose(f);
    printf("\n%d\n", letrasRecorridas-1);
}