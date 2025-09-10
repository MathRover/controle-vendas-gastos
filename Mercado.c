#include <stdio.h>
#include <windows.h>

int main() {
    int opcao;
    float vendas = 0, gastos = 0;
    SetConsoleOutputCP(CP_UTF8);
     
    while (1) {
      
        printf(" [1] Registrar venda\n");
        printf(" [2] Registrar gasto\n");
        printf(" [3] Ver balanço do dia\n");
        printf(" [0] Sair\n");
        printf("Escolha uma opção: ");
        
        if (scanf("%d", &opcao) != 1) {
            printf("Entrada inválida! Digite apenas números.\n");


            while (getchar() != '\n');
            continue;
        }

        if (opcao == 1) {
            float valor;
            printf("Digite o valor da venda: R$ ");
            if (scanf("%f", &valor) != 1) {
                printf("Entrada inválida! Venda não registrada.\n");
                while (getchar() != '\n'); 
                continue;
            }
            vendas += valor;
            printf("✔ Venda registrada!\n");
        }
        else if (opcao == 2) {
            float valor;
            printf("Digite o valor do gasto: R$ ");
            if (scanf("%f", &valor) != 1) {
                printf("Entrada inválida! Gasto não registrado.\n");
                while (getchar() != '\n'); 
                continue;
            }
            gastos += valor;
            printf("Gasto registrado!\n");
        }
        else if (opcao == 3) {
            float balanco = vendas - gastos;

            printf("\n--- BALANÇO DO DIA ---\n");
            printf("Total de vendas: R$ %.2f\n", vendas);
            printf("Total de gastos: R$ %.2f\n", gastos);
            printf("Resultado final: R$ %.2f\n", balanco);

            if (balanco > 0) {
                printf("Situação: LUCRO \n");
            } else if (balanco < 0) {
                printf("Situação: PREJUÍZO \n");
            } else {
                printf("Situação: EMPATE \n");
            }
        }
        else if (opcao == 0) {
            printf("\nEncerrando o sistema...\n");
            break;
        }
        else {
            printf("Opção inválida! Digite um número entre 0 e 3.\n");
        }
    }

    return 0;
}
