#include <stdio.h>
int maior2(int num1, int num2) 
{
	if (num1 > num2) {
        return num1;
    }
	else {
        return num2;
    }
}
int maior3(int num1, int num2, int num3){  
	int maior = maior2(num1, num2);
	return maior2(num3, maior);
}

int main(){

    int num1, num2, num3;
    printf("digite um numero: ");
    scanf("%d", &num1);
    printf("digite um numero: ");
    scanf("%d", &num2);
    printf("digite um numero: ");
    scanf("%d", &num3);
    printf("o maior numero é: %d\n", maior3(num1, num2, num3));


    //int a=5,b=10,c=3,d=7,e=9,f=17;
    //printf("Maior entre %d e %d é %d\n",a,b,maior2(a,b));
    //printf("Maior entre %d, %d e %d é %d\n",a,b,c,maior3(a,b,c));
    //printf("%d\n",maior2(maior2(a,f),maior2(maior2(c,d),e)));
    return 0;
}