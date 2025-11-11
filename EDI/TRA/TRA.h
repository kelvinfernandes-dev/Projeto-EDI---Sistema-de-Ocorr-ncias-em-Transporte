#ifndef TRA_H
#define TRA_H

// Definição da estrutura TRA
typedef struct {
    long long cnpj;         // CNPJ usa long long para suportar valores grandes
    char razaoSocial[100];  // Razão social com até 100 caracteres
} TRA;

// Funções públicas
TRA* create_TRA(long long cnpj, const char* razaoSocial); // Criação de uma nova instância
long long getCnpj(TRA* tra);                             // Getter para o CNPJ
void setCnpj(TRA* tra, long long cnpj);                  // Setter para o CNPJ
const char* getRazaoSocial(TRA* tra);                    // Getter para a Razão Social
void setRazaoSocial(TRA* tra, const char* razaoSocial);  // Setter para a Razão Social
void free_TRA(TRA* tra);                                 // Liberação da memória alocada

#endif
