#include <stdio.h>

int numeros(int n){
    if (n == -1){
        return 0;
    }
    int p = 1;
    if (n%2 == 0 || n%3 == 0){
        printf("1 ");
        p = 0;
    }
    if (n%5 == 0 || n%7 == 0){
        printf("2 ");
        p = 0;
    }
    if (p){
        printf("0");
    }
    printf("\n");
    return 1;
}


void main(){
    int m;
    do {
        printf("Qual exercio voce deseja?\n(0) Numero e divisivel\n(1) Somente vogais\n (2) Letra entre letras\nEscolha: ");
        scanf("%d",&m);
        getchar();
    } while (m != 0 && m != 1);
    printf("\n\n");
    switch(m){

    case 0:
        int c = 1,num;
        do {
            printf("Digite um numero inteiro: ");
            scanf("%d", &num);
            c = numeros(num);
        }while (c);
        break;

    case 1:
        char s[1000],a[1000],v[] = ("AEIOUaeiou "),*p,*q,*r;
        p = &s;
        q = &v;
        r = &a;
        printf("Digite sua frase: ");
        fgets(s, sizeof(s), stdin);
        for(int i = 0; i < sizeof(s); i++){
            for(int j = 0; j < sizeof(v);j++){
                if(s[i] == v[j]){
                    *r = *p;
                    q += 1;
                    r += 1;
                    break;
                }
            }
            p += 1;
        }
        printf("%s\n%s",s,a);

    case 2:
        char c, f, alf[26] = ("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz");

        printf("Digite a primeira letra: ");
        scanf



}}
