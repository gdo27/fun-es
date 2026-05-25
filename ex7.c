#include <stdio.h>
#include <string.h>

int ehPalindromo(char[]);
int main(){
    char texto[100];
    printf("Digite uma palavra: ");
    fgets(texto, sizeof(texto), stdin);
    texto[strlen(texto)-1] = '\0';

    if(ehPalindromo(texto))
        printf("Palindromo");
    else
        printf("Nao palindromo");
}
int ehPalindromo(char t[]){
    for(int i=0;i<strlen(t)/2;i++){
        if(t[i] != t[strlen(t)-1-i])
            return 0;
    }
    return 1;
}