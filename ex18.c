#include <stdio.h>

int soma(int);
int main(){
    int x;
    printf("Digite um numero: ");
    scanf("%d", &x);
    printf("Soma: %d", soma(x));
}
int soma(int x){
    int s = 0;
    for(int i=1;i<=x;i++){
        s += i;
    }
    return s;
}