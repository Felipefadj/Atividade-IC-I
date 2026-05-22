#include <stdio.h>

main(){
    int dia, hora, minuto, segundo;
    for(segundo = 0; dia <= 1; segundo++){
        printf("DIA(S): %d\nHORA(S): %d\nMINUTO(S): %d\nSEGUNDOS: %d\n\n", dia, hora, minuto, segundo);
        if(segundo==60){
        minuto++;
        segundo = 0;
        };
        if(minuto==60){
        hora++;
        minuto = 0;
        };
        if(hora==24){
        dia++;
        hora = 0;
        };
        };
}
