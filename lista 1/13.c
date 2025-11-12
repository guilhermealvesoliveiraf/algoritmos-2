#include <stdio.h>

float Calculadora (float num1, float num2, char operador){
    float resultado;

    switch (operador)
    {
    case '+':
        resultado num1 + num2;
        break;
    case '-':
        resultado num1 - num2;
        break;
    case '*':
        resultado num1 * num2;
        break;        
    case '/':
        if (num2 == 0){
            printf("erro: divisao por zero!/n");
            return 0
        }
        resultado num1 / num2;
        break;
    default:
    printf("operador invalido use! + , -, * ou /\n");
    return 0
        
    }
    return resultado
}