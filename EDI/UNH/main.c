#include <stdio.h>
#include "UNH.h"

int main() {
    // Cria uma nova instância de UNH
    UNH* unh = create_unh(20231122, 1030, "Documento123");

    // Verifica se a criação foi bem-sucedida
    if (unh == NULL) {
        return 1;
    }

    // Exibe os valores iniciais
    printf("Data: %d\n", get_data_unh(unh));

    // Formata e exibe a hora com dois pontos
    int hora = get_hora_unh(unh);
    printf("Hora: %02d:%02d\n", hora / 100, hora % 100);

    printf("Identificação do Documento: %s\n", get_identificacao_documento(unh));

    // Atualiza os valores
    set_data_unh(unh, 20240101);
    set_hora_unh(unh, 1200);
    set_identificacao_documento(unh, "NovoDocumento456");

    // Exibe os valores atualizados
    printf("\nValores atualizados:\n");
    printf("Data: %d\n", get_data_unh(unh));
    printf("Hora: %02d:%02d\n", get_hora_unh(unh) / 100, get_hora_unh(unh) % 100);
    printf("Identificação do Documento: %s\n", get_identificacao_documento(unh));

    // Libera a memória alocada
    free_unh(unh);

    return 0;
}
