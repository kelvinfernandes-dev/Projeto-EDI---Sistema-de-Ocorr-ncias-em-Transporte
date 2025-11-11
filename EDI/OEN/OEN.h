#ifndef OEN_H // Evita múltiplas inclusões
#define OEN_H

// Estrutura que representa uma ocorrência com seus dados
typedef struct {
    long long cgc;                 // Identificador único (ex.: CNPJ)
    char serieNotaFiscal[50];      // Série da nota fiscal
    int numeroNotaFiscal;          // Número da nota fiscal
    int codigoOcorrencia;          // Código da ocorrência
    int dataOcorrencia;            // Data no formato AAAAMMDD
    int horaOcorrencia;            // Hora no formato HHMM
    int codigoObservacao;          // Código adicional
    char textoLivre[100];          // Texto descritivo da ocorrência
} OEN;

// Função para criar uma nova instância de OEN
OEN* create_OEN(long long cgc, const char* serieNotaFiscal, int numeroNotaFiscal, 
                int codigoOcorrencia, int dataOcorrencia, int horaOcorrencia, 
                int codigoObservacao, const char* textoLivre);

// Funções "getter" e "setter" para acessar e alterar os campos
long long getCgc(OEN* oen);
void setCgc(OEN* oen, long long cgc);
const char* getSerieNotaFiscal(OEN* oen);
void setSerieNotaFiscal(OEN* oen, const char* serieNotaFiscal);
int getNumeroNotaFiscal(OEN* oen);
void setNumeroNotaFiscal(OEN* oen, int numeroNotaFiscal);
int getCodigoOcorrencia(OEN* oen);
void setCodigoOcorrencia(OEN* oen, int codigoOcorrencia);
int getDataOcorrencia(OEN* oen);
void setDataOcorrencia(OEN* oen, int dataOcorrencia);
int getHoraOcorrencia(OEN* oen);
void setHoraOcorrencia(OEN* oen, int horaOcorrencia);
int getCodigoObservacao(OEN* oen);
void setCodigoObservacao(OEN* oen, int codigoObservacao);
const char* getTextoLivre(OEN* oen);
void setTextoLivre(OEN* oen, const char* textoLivre);

// Função para liberar memória de uma instância
void free_OEN(OEN* oen);

#endif // OEN_H
