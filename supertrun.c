#include <stdio.h>
#include <string.h>

int main() {

    // ================================
    // CARTA 1
    // ================================
    char estado1[30];
    char codigo1[10];
    char cidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontos1;

    // ================================
    // CARTA 2
    // ================================
    char estado2[30];
    char codigo2[10];
    char cidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontos2;

    // ================================
    // ENTRADA DE DADOS — CARTA 1
    // ================================
    printf("=== CADASTRO CARTA 1 ===\n");

    printf("Estado: ");
    scanf(" %29[^\n]", estado1);

    printf("Codigo: ");
    scanf("%s", codigo1);

    printf("Cidade: ");
    scanf(" %49[^\n]", cidade1);

    printf("Populacao: ");
    scanf("%d", &populacao1);

    printf("Area: ");
    scanf("%f", &area1);

    printf("PIB: ");
    scanf("%f", &pib1);

    printf("Pontos Turisticos: ");
    scanf("%d", &pontos1);


    // ================================
    // ENTRADA DE DADOS — CARTA 2
    // ================================
    printf("\n=== CADASTRO CARTA 2 ===\n");

    printf("Estado: ");
    scanf(" %29[^\n]", estado2);

    printf("Codigo: ");
    scanf("%s", codigo2);

    printf("Cidade: ");
    scanf(" %49[^\n]", cidade2);

    printf("Populacao: ");
    scanf("%d", &populacao2);

    printf("Area: ");
    scanf("%f", &area2);

    printf("PIB: ");
    scanf("%f", &pib2);

    printf("Pontos Turisticos: ");
    scanf("%d", &pontos2);


    // ================================
    // CÁLCULOS
    // ================================
    float densidade1 = populacao1 / area1;
    float densidade2 = populacao2 / area2;

    float pib_per_capita1 = pib1 / populacao1;
    float pib_per_capita2 = pib2 / populacao2;


    // ================================
    // MOSTRAR DADOS CALCULADOS
    // ================================
    printf("\n=== DADOS CALCULADOS ===\n");

    printf("\nCarta 1 - %s\n", cidade1);
    printf("Densidade Populacional: %.2f\n", densidade1);
    printf("PIB per capita: %.2f\n", pib_per_capita1);

    printf("\nCarta 2 - %s\n", cidade2);
    printf("Densidade Populacional: %.2f\n", densidade2);
    printf("PIB per capita: %.2f\n", pib_per_capita2);


    // =========================================
    // ATRIBUTO ESCOLHIDO PARA COMPARAÇÃO
    // =========================================
    // >>> TROQUE AQUI SE QUISER COMPARAR OUTRO <<<
    // Opções: populacao / area / pib / densidade / pib_per_capita

    printf("\n==============================\n");
    printf("COMPARACAO — ATRIBUTO: POPULACÃO\n");
    printf("==============================\n");

    printf("\nCarta 1 - %s: %d\n", cidade1, populacao1);
    printf("Carta 2 - %s: %d\n", cidade2, populacao2);


    // ================================
    // LÓGICA DE COMPARAÇÃO
    // ================================
    if (populacao1 > populacao2) {
        printf("\nResultado: Carta 1 (%s) venceu!\n", cidade1);
    }
    else if (populacao2 > populacao1) {
        printf("\nResultado: Carta 2 (%s) venceu!\n", cidade2);
    }
    else {
        printf("\nResultado: Empate!\n");
    }

    return 0;
}
