#include "UNB.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

// Função para criar uma nova instância de UNB
UNB* create_unb(const char* remetente, const char* destinatario, int data, int hora, const char* identificacao) {
    // Aloca memória para a estrutura UNB
    UNB* unb = (UNB*)malloc(sizeof(UNB));

    // Verifica se a alocação foi bem-sucedida
    if (unb == NULL) {
        fprintf(stderr, "Erro ao alocar memória\n");
        return NULL;
    }

    // Inicializa os campos da estrutura
    snprintf(unb->remetente, MAX_STRING_LENGTH, "%s", remetente);
    snprintf(unb->destinatario, MAX_STRING_LENGTH, "%s", destinatario);
    unb->data = data;
    unb->hora = hora;
    snprintf(unb->identificacao, MAX_STRING_LENGTH, "%s", identificacao);

    return unb;
}

// Funções "getters"
const char* get_remetente(const UNB* unb) {
    return unb->remetente;
}

const char* get_destinatario(const UNB* unb) {
    return unb->destinatario;
}

int get_data(const UNB* unb) {
    return unb->data;
}

int get_hora(const UNB* unb) {
    return unb->hora;
}

const char* get_identificacao(const UNB* unb) {
    return unb->identificacao;
}

// Funções "setters"
void set_remetente(UNB* unb, const char* remetente) {
    snprintf(unb->remetente, MAX_STRING_LENGTH, "%s", remetente);
}

void set_destinatario(UNB* unb, const char* destinatario) {
    snprintf(unb->destinatario, MAX_STRING_LENGTH, "%s", destinatario);
}

void set_data(UNB* unb, int data) {
    unb->data = data;
}

void set_hora(UNB* unb, int hora) {
    unb->hora = hora;
}

void set_identificacao(UNB* unb, const char* identificacao) {
    snprintf(unb->identificacao, MAX_STRING_LENGTH, "%s", identificacao);
}

// Função para liberar a memória de uma instância de UNB
void free_unb(UNB* unb) {
    if (unb != NULL) {
        free(unb);
    }
}
