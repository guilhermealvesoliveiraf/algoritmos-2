#include <stdio.h>
#include "operacoes.h"

int main() {

int opcao;
int a, b, resultado;

printf("menu de operacoes:\n");
printf("1   - soma\n");
printf("2   - subtracao\n");
printf("3   - multiplicacao\n");
printf("4   - divisao\n");
printf("escolha uma opcao\n");
scanf("%d", &opcao);

printf("digite dois numeros inteiros:\n");
scanf("%d %d", &a, &b);

switch (opcao){
    case 1:
    resultado = soma(a, b);
    break;
    case 2:
    resultado = subtrai(a, b);
    break;
    case 3:
    resultado = multiplica(a, b);
    break;
    case 4:
    if (b == 0){
        printf("erro: div");
        return 1;
    }
    resultado = divide(a, b);
    break;
    default:
    printf("opcao invalida!\n");
    return 1;
}
printf("resultado: %d\n", resultado);

return 0;
}

