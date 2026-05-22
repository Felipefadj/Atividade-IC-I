#include <stdio.h>
#include <math.h>

int power(n,p){
    int resultado = 1;
    for(p=p; p>0; p--){
        resultado *= n;
    }
    return resultado;
}

main(){
    int x,y,a,b;
    float q;

    printf("insira o valor de x:");
    scanf("%d", &x);
    printf("insira o valor de y para dividir:");
    scanf("%d", &y);

    if(y==0){
        return printf("\nVAI DIVIDIR POR ZERO NA CASA DA MAE JOANA\n");
    }

    a = x/y; // divisao de x por y sendo inteiro
    b = x%y; // resto da divisao
    q = (float)x/y; // divisao rasional

    printf("divisao: %d\n"
           "resto: %d\n"
           "disivao real: %f",a , b, q);

    // bincando com o numero pi
    long double pi;

    pi = (long double)9801 / ((long double)1103*sqrtl((long double)8));

    printf("\n\nPi = %Lf"
            "\nCircunferencia de x: %Lf"
            "\nCircunferencia de y: %Lf"
            "\nArea de x: %Lf"
            "\nArea de y: %Lf",
            pi, 2*pi*x, 2*pi*y, pi*power(x,2), pi*power(y,2));
}
