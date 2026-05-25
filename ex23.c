#include <stdio.h>

void intervalo(int, int);
int main(){
    int x, y;
    printf("Digite dois numeros: ");
    scanf("%d %d", &x, &y);
    intervalo(x,y);
}
void intervalo(int x, int y){
    for(int i=x;i<=y;i++){
        if(i%13==5)
            printf("%d ", i);
    }
}