#include <stdio.h>
#include "OEN.h" // Inclui o cabeçalho com a estrutura e funções OEN

int main() {
    // Cria uma nova instância de OEN com valores de exemplo
    OEN* oen = create_OEN(12345678000195LL, "001", 12345, 1, 20250123, 1800, 99, "Entrega realizada com sucesso");

    // Exibe os valores iniciais da instância usando getters
    printf("Valores iniciais:\n");
    printf("CGC: %lld\n", getCgc(oen));
    printf("Série Nota Fiscal: %s\n", getSerieNotaFiscal(oen));
    printf("Número Nota Fiscal: %d\n", getNumeroNotaFiscal(oen));
    printf("Código Ocorrência: %d\n", getCodigoOcorrencia(oen));
    printf("Data Ocorrência: %d\n", getDataOcorrencia(oen));
    printf("Hora Ocorrência: %d\n", getHoraOcorrencia(oen));
    printf("Código Observação: %d\n", getCodigoObservacao(oen));
    printf("Texto Livre: %s\n", getTextoLivre(oen));

    // Altera os valores da instância usando setters
    setCgc(oen, 98765432000123LL);
    setSerieNotaFiscal(oen, "002");
    setNumeroNotaFiscal(oen, 67890);
    setCodigoOcorrencia(oen, 2);
    setDataOcorrencia(oen, 20250224);
    setHoraOcorrencia(oen, 1930);
    setCodigoObservacao(oen, 88);
    setTextoLivre(oen, "Entrega atrasada devido a condições climáticas");

    // Exibe os valores alterados da instância
    printf("\nValores alterados:\n");
    printf("CGC: %lld\n", getCgc(oen));
    printf("Série Nota Fiscal: %s\n", getSerieNotaFiscal(oen));
    printf("Número Nota Fiscal: %d\n", getNumeroNotaFiscal(oen));
    printf("Código Ocorrência: %d\n", getCodigoOcorrencia(oen));
    printf("Data Ocorrência: %d\n", getDataOcorrencia(oen));
    printf("Hora Ocorrência: %d\n", getHoraOcorrencia(oen));
    printf("Código Observação: %d\n", getCodigoObservacao(oen));
    printf("Texto Livre: %s\n", getTextoLivre(oen));

    // Libera a memória alocada para a instância
    free_OEN(oen);

    return 0;
}
