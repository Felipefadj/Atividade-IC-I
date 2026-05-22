#include <stdio.h>

int valores(x,y){
    int valor_min,valor_max,valor_med1,valor_med2,i;
    valor_min = x;
    valor_max = x + y;
    printf("\nSEQUENCIA NUMERICA: ");
    for (i=x;i<=x+y;i++){
        printf("[%d] ",i);
    }

    if (y%2){
        valor_med1 = (valor_min+valor_max) / 2;
        valor_med2 = valor_med1 + 1;
        printf("\n\nValor Minimo: %d.\nValor Maximo: %d.\nValor Medio: (%d,%d).", valor_min, valor_max, valor_med1,valor_med2);

    }
    else {
        valor_med1 = (valor_min+valor_max) / 2;
        printf("\n\nValor Minimo: %d.\nValor Maximo: %d.\nValor Medio: %d.", valor_min, valor_max, valor_med1);

    }

    return 0;
}

main(){
    int n,t;
    printf("Digite um numero inicial: ");
    scanf("%d", &n);
    printf("Ate onde deseja chegar?\n");
    scanf("%d", &t);
    valores(n,t);
}
