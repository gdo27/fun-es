#include <stdio.h>

int ehPrimo(int);
int qtdPrimos(int, int);
int main(){
    int x, y;
    printf("Digite dois numeros: ");
    scanf("%d %d", &x, &y);
    printf("Quantidade: %d", qtdPrimos(x,y));
}
int ehPrimo(int n){
    if(n < 2)
        return 0;
    for(int i=2;i<n;i++){
        if(n%i==0)
            return 0;
    }
    return 1;
}
int qtdPrimos(int x, int y){
    int cont = 0;
    for(int i=x+1;i<y;i++){
        if(ehPrimo(i))
            cont++;
    }
    return cont;
}