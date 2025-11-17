#ifndef FUNCOES_H
#define FUNCOES_H

#include <stdlib.h>
#include <time.h>
#include "algoritmos.h"
#include "merge_sort.h"
#include "quick_sort.h"

int* gerar_vetor(char tipo, int n){
    int *vetor = (int*) malloc(n * sizeof(int));
    if(vetor == NULL){
        printf("Erro: memoria insuficiente!\n");
        exit(1);
    }

    if(tipo == 'c'){
        for(int i=0; i<n; i++)
            vetor[i] = i+1;
    }
    else if(tipo == 'd'){
        for(int i=0; i<n; i++)
            vetor[i] = n-i;
    }
    else{
        for(int i=0; i<n; i++)
            vetor[i] = i+1;
        embaralhar(vetor, n);
    }
    return vetor;
}

void embaralhar(int *vetor, int n){
    for(int i=n-1; i>0; i--){
        int j = rand() % (i+1);
        int temp = vetor[i];
        vetor[i] = vetor[j];
        vetor[j] = temp;
    }
}

double ordenar_e_medir_tempo(int *vetor, int n, int opcao){
    clock_t inicio, fim;
    inicio = clock();

    if(opcao == 1)
        insertion_sort(vetor, n);
    else if(opcao == 2)
        selection_sort(vetor, n);
    else if(opcao == 3)
        bubble_sort(vetor, n);
    else if(opcao == 4)
        shell_sort(vetor, n);
    else if(opcao == 5)
        merge_sort(vetor, 0, n - 1);

    fim = clock();
    return ((double)(fim - inicio)) / CLOCKS_PER_SEC;
}

double ordenar_quick_e_medir_tempo(int *vetor, int n, int versaoQuick){
    clock_t inicio, fim;
    inicio = clock();

    if(versaoQuick == 1)
        quick_sort_pivo_inicial(vetor, 0, n - 1);
    else if(versaoQuick == 2)
        quick_sort_mediana(vetor, 0, n - 1);
    else
        quick_sort_pivo_aleatorio(vetor, 0, n - 1);

    fim = clock();
    return ((double)(fim - inicio)) / CLOCKS_PER_SEC;
}

#endif

