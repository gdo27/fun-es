#include <stdio.h>

float celsius(float);
int main(){
    for(int f=50;f<=150;f++){
        printf("%d F = %.2f C\n", f, celsius(f));
    }
}
float celsius(float f){
    return 5*(f-32)/9;
}