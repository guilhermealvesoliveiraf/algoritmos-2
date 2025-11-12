#include <stdio.h>
#include <math.h>

float ValorDaEsfera (float raio){
    float volume;
    volume = 4.0/3.0 * 3,14 * pow(raio*3);
    return volume;
}

int main() {
float r, v;

printf("digite o raio da esfera");
scanf("%f",&r);

v = ValorDaEsfera

printf("o volume da esfera de raio %.2f eh: %. 2f\n",v,r);

return 0;

}


