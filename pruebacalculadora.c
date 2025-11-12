#include <stdio.h>

int main() {
    int opcion;
    float num1, num2, resultado;
    
    printf("=== CALCULADORA SIMPLE ===\n");
    printf("1. Sumar\n");
    printf("2. Restar\n");
    printf("3. Multiplicar\n");
    printf("4. Dividir\n");
    printf("Selecciona una opcion (1-4): ");
    scanf("%d", &opcion);
    
    printf("Ingresa el primer numero: ");
    scanf("%f", &num1);
    printf("Ingresa el segundo numero: ");
    scanf("%f", &num2);
    
    switch(opcion) {
        case 1:
            resultado = num1 + num2;
            printf("%.2f + %.2f = %.2f\n", num1, num2, resultado);
            break;
            
        case 2:
            resultado = num1 - num2;
            printf("%.2f - %.2f = %.2f\n", num1, num2, resultado);
            break;
            
        case 3:
            resultado = num1 * num2;
            printf("%.2f * %.2f = %.2f\n", num1, num2, resultado);
            break;
            
        case 4:
            if(num2 != 0) {
                resultado = num1 / num2;
                printf("%.2f / %.2f = %.2f\n", num1, num2, resultado);
            } else {
                printf("Error: No se puede dividir entre cero\n");
            }
            break;
            
        default:
            printf("Opcion invalida. Selecciona entre 1 y 4.\n");
            break;
    }
    
    return 0;
}