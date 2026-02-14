#include <stdio.h>

int main() {
    // Carta 1
    char estado1;
    char codigo1[5];
    char nome_cidade1[50];
    unsigned long int populacao1;
    float area1;
    float pib1;
    int pontos_turisticos1;

    float densidade1;
    float pib_per_capita1;
    float super_poder1;

    printf("--- CADASTRO DA CARTA 1 ---\n");
    printf("Digite o estado (uma letra de A a H): ");
    scanf("%c", &estado1);
    getchar();

    printf("Digite o codigo da carta (ex: A01): ");
    scanf("%s", codigo1);

    printf("Digite o nome da cidade: ");
    scanf("%s", nome_cidade1);

    printf("Digite a populacao: ");
    scanf("%lu", &populacao1);
    getchar();

    printf("Digite a area em km²: ");
    scanf("%f", &area1);
    getchar();

    printf("Digite o PIB: ");
    scanf("%f", &pib1);
    getchar();

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontos_turisticos1);
    getchar();

    densidade1 = (float)populacao1 / area1;
    pib_per_capita1 = pib1 / populacao1;
    super_poder1 = (float)populacao1 + area1 + pib1 + (float)pontos_turisticos1 + pib_per_capita1 + (1.0f / densidade1);

    // Carta 2
    char estado2;
    char codigo2[5];
    char nome_cidade2[50];
    unsigned long int populacao2;
    float area2;
    float pib2;
    int pontos_turisticos2;

    float densidade2;
    float pib_per_capita2;
    float super_poder2;

    printf("\n--- CADASTRO DA CARTA 2 ---\n");
    printf("Digite o nome da cidade: ");
    scanf("%s", nome_cidade2);

    printf("Digite o codigo da carta (ex: B02): ");
    scanf("%s", codigo2);

    printf("Nome do estado: \n");
    scanf(" %c", &estado2);
    getchar();

    printf("Qual a populacao: \n");
    scanf("%lu", &populacao2);
    getchar();

    printf("Qual a area em km2: \n");
    scanf("%f", &area2);
    getchar();

    printf("Qual o PIB: \n");
    scanf("%f", &pib2);
    getchar();

    printf("Qual os pontos turisticos: \n");
    scanf("%d", &pontos_turisticos2);
    getchar();

    densidade2 = (float)populacao2 / area2;
    pib_per_capita2 = pib2 / populacao2;
    super_poder2 = (float)populacao2 + area2 + pib2 + (float)pontos_turisticos2 + pib_per_capita2 + (1.0f / densidade2);

    // Exibição das cartas
    printf("\n--- CARTA 1 ---\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nome_cidade1);
    printf("Populacao: %lu\n", populacao1);
    printf("Area: %.2f km²\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", pontos_turisticos1);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade1);
    printf("PIB per Capita: %.2f\n", pib_per_capita1);
    printf("Super Poder: %.2f\n", super_poder1);

    printf("\n--- CARTA 2 ---\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nome_cidade2);
    printf("Populacao: %lu\n", populacao2);
    printf("Area: %.2f km²\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Numero de Pontos Turisticos: %d\n", pontos_turisticos2);
    printf("Densidade Populacional: %.2f hab/km²\n", densidade2);
    printf("PIB per Capita: %.2f\n", pib_per_capita2);
    printf("Super Poder: %.2f\n", super_poder2);

    // Comparações usando operadores ternários (sem if/else)
    printf("\nComparacao de Cartas:\n");

    printf("Populacao: Carta %s venceu (%d)\n", (populacao1 > populacao2) ? "1" : "2", (populacao1 > populacao2) ? 1 : 0);
    printf("Area: Carta %s venceu (%d)\n", (area1 > area2) ? "1" : "2", (area1 > area2) ? 1 : 0);
    printf("PIB: Carta %s venceu (%d)\n", (pib1 > pib2) ? "1" : "2", (pib1 > pib2) ? 1 : 0);
    printf("Pontos Turisticos: Carta %s venceu (%d)\n", (pontos_turisticos1 > pontos_turisticos2) ? "1" : "2", (pontos_turisticos1 > pontos_turisticos2) ? 1 : 0);
    printf("Densidade Populacional: Carta %s venceu (%d)\n", (densidade1 < densidade2) ? "1" : "2", (densidade1 < densidade2) ? 1 : 0);  // Menor vence
    printf("PIB per Capita: Carta %s venceu (%d)\n", (pib_per_capita1 > pib_per_capita2) ? "1" : "2", (pib_per_capita1 > pib_per_capita2) ? 1 : 0);
    printf("Super Poder: Carta %s venceu (%d)\n", (super_poder1 > super_poder2) ? "1" : "2", (super_poder1 > super_poder2) ? 1 : 0);

    return 0;
}