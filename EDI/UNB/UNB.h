#ifndef UNB_H
#define UNB_H

#define MAX_STRING_LENGTH 100

// Estrutura para representar um registro UNB
typedef struct {
    char remetente[MAX_STRING_LENGTH];  // Remetente do registro
    char destinatario[MAX_STRING_LENGTH];  // Destinatário do registro
    int data;  // Data do registro
    int hora;  // Hora do registro
    char identificacao[MAX_STRING_LENGTH];  // Identificação do registro
} UNB;

// Função para criar uma nova instância de UNB
UNB* create_unb(const char* remetente, const char* destinatario, int data, int hora, const char* identificacao);

// Funções "getters"
const char* get_remetente(const UNB* unb);
const char* get_destinatario(const UNB* unb);
int get_data(const UNB* unb);
int get_hora(const UNB* unb);
const char* get_identificacao(const UNB* unb);

// Funções "setters"
void set_remetente(UNB* unb, const char* remetente);
void set_destinatario(UNB* unb, const char* destinatario);
void set_data(UNB* unb, int data);
void set_hora(UNB* unb, int hora);
void set_identificacao(UNB* unb, const char* identificacao);

// Função para liberar a memória de uma instância de UNB
void free_unb(UNB* unb);

#endif
