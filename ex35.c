#include <stdio.h>

int minhaStrlen(char[]);
int minhaStrcmp(char[], char[]);
void minhaStrncpy(char[], char[], int);
void minhaStrcat(char[], char[]);
void minhaStrnd(char[], char[]);

int main(){
    char a[100] = "casa";
    char b[100] = "casarao";
    char c[100];

    printf("Tamanho: %d\n", minhaStrlen(a));

    if(minhaStrcmp(a,b))
        printf("Iguais\n");
    else
        printf("Diferentes\n");

    minhaStrncpy(c,b,4);
    printf("%s\n", c);

    minhaStrcat(a,b);
    printf("%s\n", a);

    minhaStrnd(b,"sa");
}

int minhaStrlen(char s[]){
    int i=0;
    while(s[i]!='\0'){
        i++;
    }
    return i;
}

int minhaStrcmp(char a[], char b[]){
    int i=0;

    while(a[i]!='\0' || b[i]!='\0'){
        if(a[i]!=b[i])
            return 0;
        i++;
    }

    return 1;
}

void minhaStrncpy(char d[], char o[], int n){
    int i;

    for(i=0;i<n && o[i]!='\0';i++){
        d[i] = o[i];
    }

    d[i] = '\0';
}

void minhaStrcat(char d[], char o[]){
    int i = minhaStrlen(d);
    int j = 0;

    while(o[j]!='\0'){
        d[i] = o[j];
        i++;
        j++;
    }

    d[i] = '\0';
}

void minhaStrnd(char t[], char p[]){
    int i, j;

    for(i=0;t[i]!='\0';i++){
        j = 0;

        while(p[j]!='\0' && t[i+j]==p[j]){
            j++;
        }

        if(p[j]=='\0'){
            printf("Encontrado na posicao %d\n", i);
        }
    }
}