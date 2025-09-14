#include <stdio.h>

int main(){
    //             Carta 1
    char estado1[10];
    char codigo1[20];
    char cidade1[20];
    int populacao1;
    float area1;
    float pib1;
    int pontos1;
    float densidade1;
    float percapita1;  // pib per capita

    printf("Carta 1:\n");

    // Leitura dos dados
    printf("Estado: ");
    scanf("%s", estado1);

    printf("Código: ");
    scanf("%s", codigo1);

    printf("Nome da Cidade: ");
    scanf("%s", cidade1);

    printf("População: ");
    scanf("%d", &populacao1);

    printf("Área (m²): ");
    scanf("%f", &area1);

    printf("PIB: ");
    scanf("%f", &pib1);

    printf("Número de pontos turísticos: ");
    scanf("%d", &pontos1);

    printf("======================================\n");

    // Densidade populacional = população / área
    densidade1 = (float)populacao1 / area1;

    // PIB per Capita = capita / população
    percapita1 = (float)pib1 / populacao1;

    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f m²\n", area1);
    printf("PIB: %.2f\n", pib1);
    printf("Número de pontos turísticos: %d\n", pontos1);
    printf("Densidade Populacional: %.2f hab/m²\n", densidade1);
    printf("PIB per Capita: %.2f  reais\n", percapita1);
    printf("======================================\n");

 // ///            Carta 2

    char estado2[10];
    char codigo2[20];
    char cidade2[20];
    int populacao2;
    float area2;
    float pib2;
    int pontos2;
    float densidade2;
    float percapita2;  // pib per capita
    
    printf("Carta 2: \n");

    // Leitura de dados
    
    printf("Estado: ");
    scanf("%s", estado2);
    
    printf("Codigo: ");
    scanf("%s", codigo2);
    
    printf("Nome da Cidade: ");
    scanf("%s", cidade2);
    
    printf("População: ");
    scanf("%d", &populacao2);
    
    printf("Área (m²): ");
    scanf("%f", &area2);
    
    printf("PIB: ");
    scanf("%f", &pib2);
    
    printf("Número de pontos turísticos: ");
    scanf("%d", &pontos2);

   printf("======================================\n");

    // Densidade populacional = população / área
    densidade2 = (float)populacao2 / area2;

    // PIB per Capita = capita / população
    percapita2 = (float)pib2 / populacao2;

    // Retorno
    printf("Carta 1 \n" "Estado: %s\n", estado2); 
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %f\n", area2);
    printf("PIB: %f\n", pib2);
    printf("Número de pontos Turísticos: %d\n", pontos2);
    printf("Densidade Populacional: %.2f hab/m²\n", densidade2);
    printf("PIB per Capita: %.2f  reais\n", percapita2);


    return 0;
}