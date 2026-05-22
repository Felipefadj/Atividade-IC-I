#include <stdio.h>

long double abs(long double num){
    return num >= 0.0? num : num*-1;
}

void trianguloDeFloyd(int lins){
    int M[lins+1][lins+1]; // Criará uma Matriz com os numeros para o triangulo
    int n = 1; // numero que entrará na cadeia
    for(int y = 0; y<=lins; y++){
        for(int x = 0; x<y; x++){
            M[y][x] = n;
            n++;
            printf("%d ",M[y][x]); //prints para mostrar o Triangulo e debugar //M[y][x] % 2 == 0? printf("X ") : printf("Y ");
        } printf("\n");
    }
}

void quadradoDaSomaComOrdens(){
    int n,c,u,s; // numero, Ordem maior, Ordem menor, soma, contador
    for(n = 1000; n<=9999; n++){
        c = n/100;
        u = n%100;
        s = u+c;
        if (s*s == n){
            printf("%d ",n);
        }
    }
}

long double aproximacao(long double n){
    long double x,ax;
    ax = n/2;
    x = (ax+(n/ax))/2;
    do{
        ax = x;
        x = (ax+(n/ax))/2;
    }while (abs(x-ax) < 0.00000000000000000000000000000000000000000001);
    return x;
}


int main(){
    int a; // atividade a ser escolhida
    char selecao[] = // String do menu de seleção
    "Selecione a atividade\n"
    "(0) Triangulo de Floyd\n"
    "(1) Quadrado da soma de Ordens\n"
    "(2) Aproximação de Newton\n"
    ;
    printf(selecao);
    scanf("%d",&a);

    switch(a){

    case 0:
        int nl; // nl = numeros de linhas
        printf("Quantas linhas deseja printar do Triangulo de Floyd?\n");
        scanf("%d",&nl);
        trianguloDeFloyd(nl);
        break;
    case 1:
        quadradoDaSomaComOrdens();
        break;
    case 2:
        long double numb;
        printf("Digite um numero Não negativo: ");
        scanf("%Lf",&numb);
        numb < 0.0? printf("Operacao nao permitida (NUMERO < 0)") : printf("\nA raiz aproximada desse numero é %.64Lf",aproximacao(numb));
        break;
    }
    return 0;
}
