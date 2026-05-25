#include <stdio.h>

int fatorial(int);
int combinacao(int, int);
int main(){
    int n, r;
    printf("Digite n e r: ");
    scanf("%d %d", &n, &r);
    printf("Combinacao: %d", combinacao(n,r));
}
int fatorial(int n){
    int fat = 1;
    for(int i=1;i<=n;i++){
        fat *= i;
    }
    return fat;
}
int combinacao(int n, int r){
    return fatorial(n)/(fatorial(r)*fatorial(n-r));
}