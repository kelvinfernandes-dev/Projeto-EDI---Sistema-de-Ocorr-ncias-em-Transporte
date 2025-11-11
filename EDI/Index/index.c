#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estrutura para o cabeçalho de intercâmbio (UNB)
typedef struct {
    char remetente[36];
    char destinatario[36];
    int data;
    int hora;
    char identificacao[7];
} UNB;

// Estrutura para o cabeçalho do documento (UNH)
typedef struct {
    int data;
    int hora;
    char identificacaoDocumento[4];
} UNH;

// Estrutura para os dados da transportadora (TRA)
typedef struct {
    long long cnpj;
    char razaoSocial[41];
} TRA;

// Estrutura para as ocorrências de entrega (OEN)
typedef struct {
    long long cgc;
    char serieNotaFiscal[4];
    int numeroNotaFiscal;
    int codigoOcorrencia;
    int dataOcorrencia;
    int horaOcorrencia;
    int codigoObservacao;
    char textoLivre[71];
} OEN;

// Função para gerar o arquivo de saída
void gerarArquivo(const char* remetente, const char* destinatario, int data, int hora, const char* identificacao, const char* identificacaoDocumento, long long cgc, const char* razaoSocial, const char* serieNotaFiscal, int numeroNotaFiscal, int codigoOcorrencia, int dataOcorrencia, int horaOcorrencia, int codigoObservacao, const char* textoLivre) {
    const char* arquivoSaida = "OCOREN_3.0.txt";
    FILE* writer = fopen(arquivoSaida, "w");

    // Verifica se o arquivo foi aberto corretamente
    if (writer == NULL) {
        fprintf(stderr, "Erro ao gerar o arquivo: Não foi possível abrir o arquivo.\n");
        return;
    }

    // Registro UNB - Cabeçalho de Intercâmbio
    char identificacaoCompleta[30];
    sprintf(identificacaoCompleta, "OCO%06d%04d%s", data, hora, identificacao);
    fprintf(writer, "%-3s%-35s%-35s%-6d%-4d%-30s%-25s\n",
            "000", remetente, destinatario, data, hora,
            identificacaoCompleta, " ");

    // Registro UNH - Cabeçalho do Documento
    char identificacaoDocumentoCompleto[30];
    sprintf(identificacaoDocumentoCompleto, "OCORR%06d%04d%s", data, hora, identificacaoDocumento);
    fprintf(writer, "%-3s%-30s%-103s\n",
            "340", identificacaoDocumentoCompleto, " ");

    // Registro TRA - Dados da Transportadora
    fprintf(writer, "%-3s%-14lld%-40s%-63s\n",
            "341", cgc, razaoSocial, " ");

    // Registro OEN - Ocorrência na Entrega (Corrigido para igualar ao Java)
fprintf(writer, "%-3s%014lld%-3s%08d%02d%08d%04d%02d%s\n",
        "342", cgc, serieNotaFiscal,
        numeroNotaFiscal, codigoOcorrencia,
        dataOcorrencia, horaOcorrencia,
        codigoObservacao, textoLivre);


    // Fecha o arquivo após a escrita
    fclose(writer);
    printf("Arquivo gerado com sucesso: %s\n", arquivoSaida);
}

int main() {
    // Chama a função para gerar o arquivo com os dados fornecidos
    gerarArquivo("123456", "6521", 202501, 1800, "0", "0", 12345678000195LL, "Transportadora Exemplo Teste", "001", 12345678, 1, 202501, 1610, 99, "Entrega normal");
    return 0;
}
