#ifndef ALGORITMOS_H
#define ALGORITMOS_H

void insertion_sort(int *vetor, int n){
    for(int i = 1; i < n; i++){
        int chave = vetor[i];
        int j = i - 1;
        while(j >= 0 && vetor[j] > chave){
            vetor[j + 1] = vetor[j];
            j--;
        }
        vetor[j + 1] = chave;
    }
}

void selection_sort(int *vetor, int n){
    for(int i = 0; i < n - 1; i++){
        int menor_indice = i;
        for(int j = i + 1; j < n; j++){
            if(vetor[j] < vetor[menor_indice]){
                menor_indice = j;
            }
        }
        int temp = vetor[i];
        vetor[i] = vetor[menor_indice];
        vetor[menor_indice] = temp;
    }
}

void bubble_sort(int *vetor, int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(vetor[j] > vetor[j + 1]){
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }
}

void shell_sort(int *vetor, int n){
    for(int gap = n / 2; gap > 0; gap /= 2){
        for(int i = gap; i < n; i++){
            int temp = vetor[i];
            int j;
            for(j = i; j >= gap && vetor[j - gap] > temp; j -= gap){
                vetor[j] = vetor[j - gap];
            }
            vetor[j] = temp;
        }
    }
}

#endif


