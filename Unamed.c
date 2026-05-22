#include <stdio.h>
#include <math.h>

long int power(x,y){
    long int result = 1;
    for(y=y; y > 0; y--){
    result = result * x;
    }
    return result;
}

main(){
    long int a;
    long int b;
    long double p;
    a = power(2,15) - 1;
    b = power(2,31) - 1;
    p = ((long double)b/(long double)a) * 100;
    printf("maior numero em 16 bits: %Ld\n"
           "maior numero em 32 bits: %Ld\n"
           "32 bits e %.2Lf%% mais presiso que 16 bits\n",
           a, b, p
           );
}
