#include <stdio.h>

int divide(int, int);
int main(){
    int a, b;
    printf("Digite dois numeros: ");
    scanf("%d %d", &a, &b);
    printf("Resultado: %d", divide(a,b));
}
int divide(int a, int b){
    int cont = 0;
    while(a >= b){
        a -= b;
        cont++;
    }
    return cont;
}