#include <stdio.h>
int diferenca(int num1, int num2){
    return num1 - num2;
}

int main (){
    int num1, num2;
    printf("digite um numero: ");
    scanf("%d", &num1);
    printf("digite um numero: ");
    scanf("%d", &num2);

    printf("a diferença entre os numeros é: %d", diferenca(num1, num2));
    return 0;
}