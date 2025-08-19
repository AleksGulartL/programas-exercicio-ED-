#include <stdio.h>
int maior(int num1, int num2) 
{
	if (num1 > num2) {
        return num1;
    }
	else {
        return num2;
    } 
}
int main (){
    int num1, num2;
    printf("digite um numero: ");
    scanf("%d", &num1);
    printf("digite um numero: ");
    scanf("%d", &num2);

    printf("o maior numero é: %d", maior(num1, num2));

    return 0;
}