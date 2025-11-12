#include <stdio.h>

float QuilometroPorLitro (float km, float litros, float consumo);

printf("digite a distancia percorrida: ");
scanf("%f, &km");

printf("digite quantos litros de gasolina foram consumidos: ");
scanf("%f, &litros");

consumo = distancia/litro;

if(consumo<8){
    printf("venda o carro!\n");
}else if (consumo <= 14){
    printf("economico!\n");
}else{
    printf("super economico!\n");
}
return 0


    


