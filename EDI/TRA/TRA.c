#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "TRA.h"

// Função para criar uma nova instância de TRA
TRA* create_TRA(long long cnpj, const char* razaoSocial) {
    // Aloca memória para uma nova estrutura TRA
    TRA* tra = (TRA*)malloc(sizeof(TRA));
    if (tra == NULL) {
        printf("Erro: Falha ao alocar memória para TRA.\n");
        exit(1);
    }

    // Inicializa os campos da estrutura
    tra->cnpj = cnpj;
    strncpy(tra->razaoSocial, razaoSocial, sizeof(tra->razaoSocial) - 1);
    tra->razaoSocial[sizeof(tra->razaoSocial) - 1] = '\0'; // Garante terminação nula

    return tra; // Retorna o ponteiro para a nova instância
}

// Getter para o CNPJ
long long getCnpj(TRA* tra) {
    return tra->cnpj;
}

// Setter para o CNPJ
void setCnpj(TRA* tra, long long cnpj) {
    tra->cnpj = cnpj;
}

// Getter para a Razão Social
const char* getRazaoSocial(TRA* tra) {
    return tra->razaoSocial;
}

// Setter para a Razão Social
void setRazaoSocial(TRA* tra, const char* razaoSocial) {
    strncpy(tra->razaoSocial, razaoSocial, sizeof(tra->razaoSocial) - 1);
    tra->razaoSocial[sizeof(tra->razaoSocial) - 1] = '\0'; // Garante terminação nula
}

// Função para liberar a memória alocada para uma instância de TRA
void free_TRA(TRA* tra) {
    free(tra);
}
