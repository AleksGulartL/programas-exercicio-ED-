#include <stdio.h>


float c_para_f(float c) {
    return (9 * c / 5) + 32;
}

float f_para_c(float f) {
    return 5 * (f - 32) / 9;
}

int main() {
    int escolha;
    float temp, resultado;

    printf("Digite '1' para converter de celsius para fahrenheit.\n");
    printf("Digite '2' para converter de fahrenheit para celsius.\n");
 
    scanf(" %d", &escolha);


    if (escolha == 1) {
        printf("Digite a temperatura em Celsius: ");
        scanf("%f", &temp);
        resultado = c_para_f(temp);
        printf("%.2f celsius equivalem a %.2f fahrenheit.\n", temp, resultado);

    } else if (escolha == 2) {
        printf("Digite a temperatura em fahrenheit: ");
        scanf("%f", &temp);
        resultado = f_para_c(temp);
        printf("%.2f fahrenheit equivalem a %.2f celsius.\n", temp, resultado);

    } else {
        printf("Opcao invalida\n");
    }

    return 0;
}