#include <stdio.h>
#include <string.h>

// =========================
// ESTRUTURA DA CARTA
// =========================
struct Carta {
    char estado[3];             // Ex: "SP"
    char codigo[5];             // Ex: "A01"
    char nomeCidade[50];        // Nome da cidade
    int populacao;              // População total
    float area;                 // Área em km²
    float pib;                  // PIB em bilhões
    int pontosTuristicos;       // Quantidade de pontos turísticos
    float densidadePopulacional;
    float pibPerCapita;
};

// =========================
// FUNÇÃO: Cadastrar Carta
// =========================
void cadastrarCarta(struct Carta *carta) {
    printf("\n=== Cadastro de Carta ===\n");

    printf("Digite o estado (ex: SP): ");
    scanf("%2s", carta->estado);

    printf("Digite o código da carta (ex: A01): ");
    scanf("%4s", carta->codigo);

    printf("Digite o nome da cidade: ");
    getchar(); // Limpa o buffer
    fgets(carta->nomeCidade, 50, stdin);
    carta->nomeCidade[strcspn(carta->nomeCidade, "\n")] = '\0'; // Remove o \n

    printf("Digite a população: ");
    scanf("%d", &carta->populacao);

    printf("Digite a área (em km²): ");
    scanf("%f", &carta->area);

    printf("Digite o PIB (em bilhões): ");
    scanf("%f", &carta->pib);

    printf("Digite o número de pontos turísticos: ");
    scanf("%d", &carta->pontosTuristicos);

    // Cálculos automáticos
    carta->densidadePopulacional = carta->populacao / carta->area;
    carta->pibPerCapita = (carta->pib * 1000000000) / carta->populacao;

    printf("\nCarta cadastrada com sucesso!\n");
}

// =========================
// FUNÇÃO: Exibir Carta
// =========================
void exibirCarta(struct Carta carta) {
    printf("\n=== Dados da Carta ===\n");
    printf("Estado: %s\n", carta.estado);
    printf("Código: %s\n", carta.codigo);
    printf("Cidade: %s\n", carta.nomeCidade);
    printf("População: %d habitantes\n", carta.populacao);
    printf("Área: %.2f km²\n", carta.area);
    printf("PIB: %.2f bilhões\n", carta.pib);
    printf("Pontos turísticos: %d\n", carta.pontosTuristicos);
    printf("Densidade populacional: %.2f hab/km²\n", carta.densidadePopulacional);
    printf("PIB per capita: R$ %.2f\n", carta.pibPerCapita);
}

// =========================
int main() {
    struct Carta cartas[2]; // Você pode mudar o número de cartas
    int i;

    printf("=== SUPER TRUNFO - CIDADES ===\n");

    for (i = 0; i < 2; i++) {
        printf("\n--- Carta %d ---\n", i + 1);
        cadastrarCarta(&cartas[i]);
    }

    printf("\n=== Exibindo Cartas Cadastradas ===\n");
    for (i = 0; i < 2; i++) {
        exibirCarta(cartas[i]);
    }

    return 0;
}