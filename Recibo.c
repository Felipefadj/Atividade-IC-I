#include <stdio.h>

void coleta(int m, int x[]){
    int check;
    for (int i = 0; i < m; i++){
        printf("Digite um numero para X[%d]: ",i);
        do{
            char lixo;
            int lido = scanf("%d%c", &x[i], &lixo); // lê o número E o char seguinte
            check = (lido == 2 && lixo == '\n') ? 1 : 0;
            if (!check){
                printf("Dado invalido digite outro: ");
                char c;
                int i = 1;
                if (lido != 2 || lixo != '\n'){
                do{
                        c = getchar();
                        i++;
                    } while(c != '\n');
                }
            }
        }while (!check);
    }
}

void separacao(int m, int o[], int p[], int i[],int *pontp, int *ponti){
    for(int l = 0; l < m; l++){
        if (o[l] % 2 == 0){
            *pontp = o[l];
            pontp++;
        } else {
            *ponti = o[l];
            ponti++;
        }
    } 
}

void empressao(int m[], int t, int i){
    if (i >= t){
        return;
    }
    printf("%d, ", m[i]);
    empressao(m,t,i+1);
}


int main(){
    int t = 4,x[t],np = 0,ni = 0;
    coleta(t,x);
    for(int i = 0; i < t; i++){
        if (x[i] % 2 == 0){
            np++;
        } else {
            ni++;
        }
    }
    int a[np],b[ni];
    separacao(t,x,a,b,a,b);
    printf("Vetor X [ "); empressao(x,sizeof(x)/4,0); printf("]\n");
    printf("Vetor A [ "); empressao(a,sizeof(a)/4,0); printf("]\n");
    printf("Vetor B [ "); empressao(b,sizeof(b)/4,0); printf("]\n");

}
    
