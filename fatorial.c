#include <stdio.h>

int definir_valor(){
    int x;
    printf("ditite um numero:");
    scanf("%d", &x);
    if(x<0){
        printf("!!!OPERACAO INVALIDA!!!\nencerrando...");
        exit(1);
    }
    else{
        return x;
    }
}

int fatorial(int x){
    int vezes,resultado;
    resultado = 1;
    for (vezes = x; vezes > 0; vezes--){
        resultado *= vezes;
    }
    return resultado;
}

int combinatoria(n,k){
    int resultado;
    if(n<k){
        printf("!!!OPERACAO INVALIDA!!!\nencerrando...");
        exit(1);
    }
    else{
        resultado = fatorial(n) / (fatorial(k) * fatorial(n-k));
        return resultado;
    }
}

float soma_fatorial(p,modo){
    float resultado, i;
    i = p;
    resultado = 0;
    switch(modo){

    case 0:
        for (i = p; i > 0; i--){
            resultado += i / fatorial(i);
        }
        return resultado;
        break;

    case 1:
        for (i = p; i > 0; i--){
            resultado += i / fatorial(2*i-1);
        }
        return resultado;
        break;
   }
}

main(){
    int n1,n2,m;

    printf("Primeiro numero / Numero de elementos\n");
    n1 = definir_valor();
    printf("Segundo numero / Elementos escolhidos\n");
    n2 = definir_valor();
    printf("\nDefina o modo para a funcao | soma fatorial |\n(0) para n!\n(1) para (2n-1)!\nmodo:");
    scanf("%d", &m);
    if(m!=0 && m!=1){
        printf("!!!OPERACAO INVALIDA!!!\nencerrando...");
        exit(1);
    }

    printf("\n%d! = %d\n", n1, fatorial(n1));
    printf("%d! = %d\n", n2, fatorial(n2));
    printf("A combinatoria de %d e %d : %d\n",n1,n2,combinatoria(n1,n2));
    printf("Soma Fatorial de %d : %f\n", n1, soma_fatorial(n1,m));
    printf("Soma Fatorial de %d : %f\n", n2, soma_fatorial(n2,m));
}
