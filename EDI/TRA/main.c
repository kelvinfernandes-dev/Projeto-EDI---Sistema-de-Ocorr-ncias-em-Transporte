#include <stdio.h>
#include "TRA.h"

int main() {
    // Configuração para codificação UTF-8
    setlocale(LC_ALL, ""); // Inclua o cabeçalho <locale.h> para usar esta função

    // Criando uma instância de TRA
    TRA* tra = create_TRA(12345678000195LL, "Empresa XYZ Ltda");

    // Exibindo os valores iniciais
    printf("Valores iniciais:\n");
    printf("CNPJ: %lld\n", getCnpj(tra));
    printf("Razão Social: %s\n", getRazaoSocial(tra));

    // Alterando os valores
    setCnpj(tra, 98765432000123LL);
    setRazaoSocial(tra, "Empresa ABC Comércio e Serviços");

    // Exibindo os valores alterados
    printf("\nValores alterados:\n");
    printf("CNPJ: %lld\n", getCnpj(tra));
    printf("Razão Social: %s\n", getRazaoSocial(tra));

    // Liberando memória
    free_TRA(tra);

    return 0;
}
