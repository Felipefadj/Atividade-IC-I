#include <stdio.h>

void debug(char mode, long double numb1, long double numb2)
{
    switch (mode){
        /*  (i) para int
            (f) para long double
        */
        case 'i':
            printf("resultado = %d valor a ser somado = %d \n",(int)numb1,(int)numb2);
            break;
        case 'f':
            printf("resultado = %.20Lf valor a ser somado = %.20Lf \n",numb1,numb2);
            break;
    }
}



long double soma_em_naturais(int max, int modo)
{
    printf("\n\n");
    int contador, sinal;
    long double resultado, soma;
    sinal = contador = 1;
    resultado = 0;

    switch(modo){
        /*  (0) 1+2+3+4...+ N
            (1) 1+3+5+7...+ 2N-1
            (2) 1-2+3-4...+||- N
            (3) 1+1+1+1...+1
                1 2 3 4    N
            (4) 2+4+6+8...+ 2N
                1 3 5 7     2N-1
            (5) 2 +4 +6 +8...+ 2N
                1! 3! 5! 7!   (2N-1)!
        */
    case 0:
        do{
            soma = contador;
            debug('i',resultado,soma);
            resultado += soma;
            contador++;
        } while(contador <= max);
        return (int)resultado;
        break;

    case 1:
        do{
            soma = 2*contador-1;
            debug('i',resultado,soma);
            resultado += soma;
            contador ++;
        } while(contador <= max);
        return (int)resultado;
        break;

    case 2:
        do{
            soma = contador * sinal;
            debug('i',resultado,soma);
            resultado += soma;
            contador++;
            sinal = -sinal;
        } while(contador <= max);
        return (int)resultado;
        break;

    case 3:
        do{
            soma = (long double)1/contador;
            debug('l',resultado,soma);
            resultado += soma;
            contador++;
        } while (contador <= max);
        return resultado;
        break;

    case 4:
        do{
            soma = ((long double)2*contador)/(2*contador - 1);
            debug('l',resultado,soma);
            resultado += soma;
            contador++;
        } while (contador <= max);
        return resultado;
        break;
    }
}


main(){
    int menor, maior, n_termos, estilo,m;
    m = 0;
//    printf("Escolha o universo\n(0)Naturais\n(1)Generico\nmodo: ");
//    scanf("%d", &m);
    switch(m){

        case 0:
            printf("Digite o numero maximo para soma com naturais (N): ");
            scanf("%d", &maior);

            printf("\n                          "
                   "\n(0) 1+2+3+4...+ N         "
                   "\n(1) 1+3+5+7...+ 2N-1      "
                   "\n(2) 1-2+3-4...+||- N      "
                   "\n(3) 1+1+1+1...+1          "
                   "\n    1 2 3 4    N          "
                   "\n(4) 2+4+6+8...+ 2N        "
                   "\n    1 3 5 7     2N-1      "
                   "\n(5) 2 +4 +6 +8...+ 2N     "
                   "\n    1! 3! 5! 7!   (2N-1)! "
                   "\n                          "
                   "\nModo Selecionado:         ");
            scanf("%d", &estilo);

            if(estilo <= 2){
                printf("\n\nSoma de estilo (%d): %d\n",estilo, (int)soma_em_naturais(maior, estilo));
            } else {
                printf("\n\nSoma de estilo (%d): %.32Lf\n",estilo, soma_em_naturais(maior, estilo));
            }
        break;
    }
}
