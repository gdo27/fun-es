#include <stdio.h>

int potencia(int, int);
int main(){
    int x, y;
    printf("Digite a base e o expoente: ");
    scanf("%d %d", &x, &y);
    printf("Resultado: %d", potencia(x,y));
}
int potencia(int x, int y){
    int resultado = 1;
    for(int i=0;i<y;i++){
        resultado *= x;
    }
    return resultado;
}