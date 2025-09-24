#include <stdio.h>

  int main(){

  char est1, est2; // estado formado por 1 letra de a até h
  char codigo1[4], codigo2[4]; // código da carta formado pelo código do estado + 2 numeros
  char cidade1[20], cidade2[20]; // nome da cidade
  int pop1, pop2; // populacao da cidade
  float km21, km22; // área total da cidade em km2
  float pib1, pib2; // pib da cidade
  int ponturis1, ponturis2; // quantidade de números turisticos

  printf("Carta 1\n");

  printf("Escolha o Estado (A ate H):");
  scanf(" %c", &est1);

  printf("Escolha o codigo da sua carta (01 até 04):");
  scanf("%s", codigo1);

  printf("Escolha sua cidade:");
  scanf("%s", cidade1);

  printf("Qual é a população:");
  scanf("%d", &pop1);

  printf("Area total da cidade em km2:");
  scanf("%f", &km21);

  printf("Qual o PIB da cidade:");
  scanf("%f", &pib1);

  printf("Quantidade de pontos turisticos:");
  scanf("%d", &ponturis1);

  printf("\nCarta 2\n");

  printf("Escolha o Estado (A ate H):");
  scanf(" %c", &est2);

  printf("Escolha o codigo da sua carta (01 até 04):");
  scanf("%s", codigo2);

  printf("Escolha sua cidade:");
  scanf("%s", cidade2);

  printf("Qual é a população:");
  scanf("%d", &pop2);

  printf("Area total da cidade em km2:");
  scanf("%f", &km22);

  printf("Qual o PIB da cidade:");
  scanf("%f", &pib2);

  printf("Quantidade de pontos turisticos:");
  scanf("%d", &ponturis2);

//carta 1

  printf(":Carta 1:\n");
  printf("Estado: %c \n", est1);
  printf("Código:%s \n", codigo1);
  printf("Cidade: %s \n", cidade1);
  printf("População: %d \n", pop1);
  printf("Area km2: %.2f km² \n", km21);
  printf("PIB: %.2f bilhoes de reais\n", pib1);
  printf("Pontos turisticos: %d\n", ponturis1);


    printf("\n"); // espaço entre as cartas

//carta 2

  printf(":Carta 2:\n");
  printf("Estado: %c\n", est2);
  printf("Código:%s\n", codigo2);
  printf("Cidade: %s\n", cidade2);
  printf("População: %d\n", pop2);
  printf("Area km2: %.2f km²\n", km22);
  printf("PIB: %.2f bilhoes de reais\n", pib2);
  printf("Pontos turisticos: %d\n", ponturis2);

  return 0;

}
