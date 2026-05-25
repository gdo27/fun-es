#include <stdio.h>

void binario(int);
int main(){
    int n;
    printf("Digite um numero: ");
    scanf("%d", &n);
    binario(n);
}
void binario(int n){
    int v[100], i = 0;

    while(n > 0){
        v[i] = n % 2;
        n = n / 2;
        i++;
    }

    for(int j=i-1;j>=0;j--){
        printf("%d", v[j]);
    }
}