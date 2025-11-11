#ifndef UNH_H
#define UNH_H

#define MAX_STRING_LENGTH 100

// Estrutura para representar o registro UNH
typedef struct {
    int data;                                 // Data do registro
    int hora;                                 // Hora do registro
    char identificacaoDocumento[MAX_STRING_LENGTH]; // Identificação do documento
} UNH;

// Funções "construtoras" e "destrutoras"
UNH* create_unh(int data, int hora, const char* identificacaoDocumento);
void free_unh(UNH* unh);

// Getters
int get_data_unh(UNH* unh);
int get_hora_unh(UNH* unh);
const char* get_identificacao_documento(UNH* unh);

// Setters
void set_data_unh(UNH* unh, int data);
void set_hora_unh(UNH* unh, int hora);
void set_identificacao_documento(UNH* unh, const char* identificacaoDocumento);

#endif
