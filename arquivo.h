#ifndef ARQUIVO_H
#define ARQUIVO_H

#include <stdio.h>
#include <stdlib.h>
#include <direct.h>

void criar_pastas_para_algoritmo(const char* algoritmo){
    const char* tipos[] = {"Crescente", "Decrescente", "Random"};
    char caminho[200];

    _mkdir(algoritmo);

    snprintf(caminho, sizeof(caminho), "%s/Entrada", algoritmo);
    _mkdir(caminho);
    snprintf(caminho, sizeof(caminho), "%s/Saida", algoritmo);
    _mkdir(caminho);
    snprintf(caminho, sizeof(caminho), "%s/Tempo", algoritmo);
    _mkdir(caminho);

    for(int i = 0; i < 3; i++){
        snprintf(caminho, sizeof(caminho), "%s/Entrada/%s", algoritmo, tipos[i]);
        _mkdir(caminho);
        snprintf(caminho, sizeof(caminho), "%s/Saida/%s", algoritmo, tipos[i]);
        _mkdir(caminho);
        snprintf(caminho, sizeof(caminho), "%s/Tempo/%s", algoritmo, tipos[i]);
        _mkdir(caminho);
    }
}

void salvar_vetor_em_arquivo(const int *vetor, int tamanho, const char *caminho){
    FILE *arquivo = fopen(caminho, "w");
    if(arquivo == NULL){
        printf("Erro ao criar arquivo: %s\n", caminho);
        return;
    }

    fprintf(arquivo, "%d\n", tamanho);
    for(int i = 0; i < tamanho; i++){
        fprintf(arquivo, "%d\n", vetor[i]);
    }

    fclose(arquivo);
}

void salvar_tempo_em_arquivo(double tempo, const char *caminho){
    FILE *arquivo = fopen(caminho, "w");
    if(arquivo == NULL){
        printf("Erro ao criar arquivo: %s\n", caminho);
        return;
    }
    fprintf(arquivo, "Tempo de ordenacao: %.6lf segundos\n", tempo);
    fclose(arquivo);
}

#endif

