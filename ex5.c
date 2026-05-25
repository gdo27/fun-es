#include <stdio.h>

int ehPrimo(int);
int main(){
    int n;
    printf("Digite um numero: ");
    scanf("%d", &n);
    if(ehPrimo(n))
        printf("Primo");
    else
        printf("Nao primo");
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