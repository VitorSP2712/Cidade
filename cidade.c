#include <stdio.h>

int main() {
    char pais[30];
    char cidade[30];
    char estado[30];
    float populacao;
    float pib;
    int temperatura;

    printf("Digite seu pais \n");
    scanf("%s", &pais);
    printf("Digite sua cidade \n");
    scanf("%s", &cidade);
    printf("Digite seu estado \n");
    scanf("%s", &estado);
    printf("Digite a populacao da sua cidade \n");
    scanf("%f", &populacao);
    printf("Digite o pib da sua cidade \n");
    scanf("%f", &pib);
    printf("Digite a temperatura da sua cidade \n");
    scanf("%d", &temperatura);

    if(temperatura >= 25) {
        printf("Está calor \n");
    } else {
        printf("Está frio \n");
    }

    printf("Pais: %s \n", pais);
    printf("Cidade: %s \n", cidade);
    printf("Estado: %s \n", estado);
    printf("Populacao: %.2f mil \n", populacao);
    printf("Pib: %.2f mil \n", pib);
    printf("Temperatura: %d \n", temperatura);
}