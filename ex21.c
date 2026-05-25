#include <stdio.h>

int triangulo(int, int, int);
int main(){
    int a, b, c;
    printf("Digite tres lados: ");
    scanf("%d %d %d", &a, &b, &c);
    printf("Resultado: %d", triangulo(a,b,c));
}
int triangulo(int a, int b, int c){
    if(a+b<=c || a+c<=b || b+c<=a)
        return 0;

    if(a==b && b==c)
        return 1;

    if(a==b || a==c || b==c)
        return 2;

    return 3;
}