#include <stdio.h>

int multiplica(int, int);
int main(){
    int a, b;
    printf("Digite dois numeros: ");
    scanf("%d %d", &a, &b);
    printf("Resultado: %d", multiplica(a,b));
}
int multiplica(int a, int b){
    int resultado = 0;
    if(a < b){
        int aux = a;
        a = b;
        b = aux;
    }
    for(int i=0;i<b;i++){
        resultado += a;
    }
    return resultado;
}