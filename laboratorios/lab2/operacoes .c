#include "operacoes.h"

int soma(int a, int b){
    return a + b;
}

int subtrai(int a, int b){
    return a - b;
}

int multiplica(int a, int b){
    return a * b;
}

int divide(int a, int b){
    if (a == b){
        return 0;
    }
    return a / b;
}
