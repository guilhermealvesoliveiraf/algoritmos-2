#include <stdio.h>

float DescobrindoTriangulos (float lado1, float lado2, float lado3);
    if (a < b + c && b < c + a && c < a + b ){
        return 1
    }else{
        return 0
    }

float TipoDoTriangulo (float a, float b, float c);
    if (a == b && b == c){
        printf("triangulo equilatero.\n");
    }else if (a == b || a == c || b == a){
        printf("triangulo isosceles.\n");
    }else{
        printf("triangulo escaleno.\n");
    }

    int main(){
        float lado 1 lado 2 lado 3

        printf("valor do primeiro lado: ");
        scanf(%f, &lado1);
        printf("valor do segundo lado: ");
        scanf(%f, %lado2);
        printf("valor do terceiro lado: ");
        scanf(%f, &lado3);

        if (lado1 <= 0 || lado2 <= 0 || lado3 <= 0){
            printf("os lados formam um triangulo. \n");
            DescobrindoTriangulos (lado1 lado2 lado3);

        }else{
            printf("os lados nao formam um triangulo. \n")

        }
        return 0
        
        }
    
    
 
    