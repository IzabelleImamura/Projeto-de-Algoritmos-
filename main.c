#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "arquivo.h"
#include "funcoes.h"
#include "algoritmos.h"
#include "merge_sort.h"
#include "quick_sort.h"

#define NUM_TAMANHOS 6
int tamanhos[NUM_TAMANHOS] = {10, 100, 1000, 10000, 100000, 1000000};

int main(){
    srand(time(NULL));

    int opcao;
    do{
        printf("\n===== Algoritmos de Ordenacao =====\n");
        printf("1 - Insertion Sort\n");
        printf("2 - Selection Sort\n");
        printf("3 - Bubble Sort\n");
        printf("4 - Shell Sort\n");
        printf("5 - Merge Sort\n");
        printf("6 - Quick Sort\n");
        printf("7 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if(opcao >= 1 && opcao <= 6){
            char tipoEscolha;
            int tamanhoEscolha;
            int versaoQuick = 0;

            if(opcao == 6){
                printf("\n===== Versoes do Quick Sort =====\n");
                printf("1 - Pivo inicial (primeiro elemento)\n");
                printf("2 - Pivo mediana de tres elementos\n");
                printf("3 - Pivo aleatorio\n");
                printf("Escolha a versao: ");
                scanf("%d", &versaoQuick);
            }

            printf("\nEscolha tipo de entrada:\n");
            printf("a) Crescente\n");
            printf("b) Decrescente\n");
            printf("c) Random\n");
            printf("Digite a opcao: ");
            scanf(" %c", &tipoEscolha);

            char tipo;
            const char *nomeTipo;
            if (tipoEscolha == 'a') {
                tipo = 'c';
                nomeTipo = "Crescente";
            } else if (tipoEscolha == 'b'){
                tipo = 'd';
                nomeTipo = "Decrescente";
            } else {
                tipo = 'r';
                nomeTipo = "Random";
            }

            printf("\nEscolha tamanho do vetor (10, 100, 1000, 10000, 100000, 1000000): ");
            scanf("%d", &tamanhoEscolha);

            int *vet = gerar_vetor(tipo, tamanhoEscolha);

            const char *nomeAlg;
            if(opcao == 1)
                nomeAlg = "InsertionSort";
            else if(opcao == 2)
                nomeAlg = "SelectionSort";
            else if(opcao == 3)
                nomeAlg = "BubbleSort";
            else if(opcao == 4)
                nomeAlg = "ShellSort";
            else if(opcao == 5)
                nomeAlg = "MergeSort";
            else {
                if(versaoQuick == 1)
                    nomeAlg = "QuickSortV1";
                else if(versaoQuick == 2)
                    nomeAlg = "QuickSortV2";
                else
                    nomeAlg = "QuickSortV3";
            }

            criar_pastas_para_algoritmo(nomeAlg);

            char caminhoEntrada[200], caminhoSaida[200], caminhoTempo[200];
            snprintf(caminhoEntrada, sizeof(caminhoEntrada), "%s/Entrada/%s/entrada%d.txt", nomeAlg, nomeTipo, tamanhoEscolha);
            snprintf(caminhoSaida, sizeof(caminhoSaida), "%s/Saida/%s/saida%d.txt", nomeAlg, nomeTipo, tamanhoEscolha);
            snprintf(caminhoTempo, sizeof(caminhoTempo), "%s/Tempo/%s/tempo%d.txt", nomeAlg, nomeTipo, tamanhoEscolha);

            salvar_vetor_em_arquivo(vet, tamanhoEscolha, caminhoEntrada);

            double tempo;

            if(opcao == 6)
                tempo = ordenar_quick_e_medir_tempo(vet, tamanhoEscolha, versaoQuick);
            else
                tempo = ordenar_e_medir_tempo(vet, tamanhoEscolha, opcao);

            salvar_vetor_em_arquivo(vet, tamanhoEscolha, caminhoSaida);
            salvar_tempo_em_arquivo(tempo, caminhoTempo);

            free(vet);

            printf("\nOperacao concluida!\n");
            printf("Arquivo de entrada: %s\n", caminhoEntrada);
            printf("Arquivo de saida: %s\n", caminhoSaida);
            printf("Tempo de ordenacao: %.6lf segundos (salvo em %s)\n", tempo, caminhoTempo);
        }
        else if(opcao == 7){
            printf("Saindo...\n");
        }
        else{
            printf("Opcao invalida!\n");
        }

    }while(opcao != 7);

    return 0;
}
