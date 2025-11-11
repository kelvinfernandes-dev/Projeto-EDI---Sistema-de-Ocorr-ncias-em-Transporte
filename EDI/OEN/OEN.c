#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "OEN.h" // Inclui a definição da estrutura e funções

// Implementação da função para criar uma nova instância de OEN
OEN* create_OEN(long long cgc, const char* serieNotaFiscal, int numeroNotaFiscal, 
                int codigoOcorrencia, int dataOcorrencia, int horaOcorrencia, 
                int codigoObservacao, const char* textoLivre) {
    // Aloca memória para a estrutura
    OEN* newOEN = (OEN*)malloc(sizeof(OEN));
    if (!newOEN) {
        fprintf(stderr, "Erro ao alocar memória.\n");
        exit(EXIT_FAILURE);
    }

    // Inicializa os campos da estrutura
    newOEN->cgc = cgc;
    strncpy(newOEN->serieNotaFiscal, serieNotaFiscal, sizeof(newOEN->serieNotaFiscal) - 1);
    newOEN->serieNotaFiscal[sizeof(newOEN->serieNotaFiscal) - 1] = '\0';
    newOEN->numeroNotaFiscal = numeroNotaFiscal;
    newOEN->codigoOcorrencia = codigoOcorrencia;
    newOEN->dataOcorrencia = dataOcorrencia;
    newOEN->horaOcorrencia = horaOcorrencia;
    newOEN->codigoObservacao = codigoObservacao;
    strncpy(newOEN->textoLivre, textoLivre, sizeof(newOEN->textoLivre) - 1);
    newOEN->textoLivre[sizeof(newOEN->textoLivre) - 1] = '\0';

    return newOEN;
}

// Implementação das funções getter e setter
long long getCgc(OEN* oen) { return oen->cgc; }
void setCgc(OEN* oen, long long cgc) { oen->cgc = cgc; }

const char* getSerieNotaFiscal(OEN* oen) { return oen->serieNotaFiscal; }
void setSerieNotaFiscal(OEN* oen, const char* serieNotaFiscal) {
    strncpy(oen->serieNotaFiscal, serieNotaFiscal, sizeof(oen->serieNotaFiscal) - 1);
    oen->serieNotaFiscal[sizeof(oen->serieNotaFiscal) - 1] = '\0';
}

int getNumeroNotaFiscal(OEN* oen) { return oen->numeroNotaFiscal; }
void setNumeroNotaFiscal(OEN* oen, int numeroNotaFiscal) { oen->numeroNotaFiscal = numeroNotaFiscal; }

int getCodigoOcorrencia(OEN* oen) { return oen->codigoOcorrencia; }
void setCodigoOcorrencia(OEN* oen, int codigoOcorrencia) { oen->codigoOcorrencia = codigoOcorrencia; }

int getDataOcorrencia(OEN* oen) { return oen->dataOcorrencia; }
void setDataOcorrencia(OEN* oen, int dataOcorrencia) { oen->dataOcorrencia = dataOcorrencia; }

int getHoraOcorrencia(OEN* oen) { return oen->horaOcorrencia; }
void setHoraOcorrencia(OEN* oen, int horaOcorrencia) { oen->horaOcorrencia = horaOcorrencia; }

int getCodigoObservacao(OEN* oen) { return oen->codigoObservacao; }
void setCodigoObservacao(OEN* oen, int codigoObservacao) { oen->codigoObservacao = codigoObservacao; }

const char* getTextoLivre(OEN* oen) { return oen->textoLivre; }
void setTextoLivre(OEN* oen, const char* textoLivre) {
    strncpy(oen->textoLivre, textoLivre, sizeof(oen->textoLivre) - 1);
    oen->textoLivre[sizeof(oen->textoLivre) - 1] = '\0';
}

// Libera a memória da estrutura
void free_OEN(OEN* oen) {
    free(oen);
}
