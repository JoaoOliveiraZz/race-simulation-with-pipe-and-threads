#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct Carro {
    int id;
    int distancia;
    int terminou;
}Carro;


int geraDistanciaAleatoria(){


    float distanciaPercorrida = (rand() % 100) + 1;  


    return distanciaPercorrida;
}


int main(void){
    srand(time(NULL));

    int quantidade;
    int distanciaTotalCorrida;

    printf("Qual a quantidade de carros na corrida?\n");
    scanf("%d", &quantidade);

    printf("Qual a distancia total da corrida?\n");
    scanf("%d", &distanciaTotalCorrida);

    Carro carros[quantidade];


    for(int i = 0; i < quantidade; i++){
        carros[i].id = i+1;
        carros[i].distancia = 0;
        carros[i].terminou = 0;
    }

    int terminou = 0;

    while(terminou < quantidade){
        for(int i = 0; i < quantidade; i++){

            if(!carros[i].terminou){

                carros[i].distancia += geraDistanciaAleatoria();

                if(carros[i].distancia >= distanciaTotalCorrida) {
                    carros[i].terminou = 1;
                    terminou++;
                }

                printf("%d %s\n", carros[i].distancia, carros[i].terminou ? "TERMINOU" : "NAO TERMINOU");

            }
        }
    }

    






    return 0;
}