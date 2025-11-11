#include "UNH.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

// Função para criar uma nova instância de UNH
UNH* create_unh(int data, int hora, const char* identificacaoDocumento) {
    UNH* unh = (UNH*)malloc(sizeof(UNH));
    if (unh == NULL) {
        fprintf(stderr, "Erro ao alocar memória para UNH\n");
        return NULL;
    }

    unh->data = data;
    unh->hora = hora;
    snprintf(unh->identificacaoDocumento, MAX_STRING_LENGTH, "%s", identificacaoDocumento);

    return unh;
}

// Função para liberar a memória alocada para UNH
void free_unh(UNH* unh) {
    free(unh);
}

// Getters
int get_data_unh(UNH* unh) {
    return unh->data;
}

int get_hora_unh(UNH* unh) {
    return unh->hora;
}

const char* get_identificacao_documento(UNH* unh) {
    return unh->identificacaoDocumento;
}

// Setters
void set_data_unh(UNH* unh, int data) {
    unh->data = data;
}

void set_hora_unh(UNH* unh, int hora) {
    unh->hora = hora;
}

void set_identificacao_documento(UNH* unh, const char* identificacaoDocumento) {
    snprintf(unh->identificacaoDocumento, MAX_STRING_LENGTH, "%s", identificacaoDocumento);
}
