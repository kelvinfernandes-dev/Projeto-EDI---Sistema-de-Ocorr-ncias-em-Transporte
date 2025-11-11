#include <stdio.h>
#include <string.h>
#include "UNB.h"

int main() {
    // Criação de uma instância de UNB usando o "construtor"
    UNB* unb = create_unb("Remetente", "Destinatario", 20231122, 1030, "12345");

    // Verifica se a criação foi bem-sucedida
    if (unb == NULL) {
        return 1;
    }

    // Usa "getters" para acessar os valores
    printf("Remetente: %s\n", get_remetente(unb));
    printf("Destinatário: %s\n", get_destinatario(unb));
    printf("Data: %d\n", get_data(unb));

    // Formata o horário com dois pontos (HH:MM)
    int hora = get_hora(unb);
    printf("Hora: %02d:%02d\n", hora / 100, hora % 100);  // Divide em horas e minutos

    printf("Identificação: %s\n", get_identificacao(unb));

    // Usa "setters" para alterar os valores
    set_remetente(unb, "Novo Remetente");
    set_destinatario(unb, "Novo Destinatário");
    set_data(unb, 20240101);
    set_hora(unb, 1200);  // Atualiza para 12:00
    set_identificacao(unb, "67890");

    // Imprime os valores atualizados
    printf("\nValores atualizados:\n");
    printf("Remetente: %s\n", get_remetente(unb));
    printf("Destinatário: %s\n", get_destinatario(unb));
    printf("Data: %d\n", get_data(unb));
    printf("Hora: %02d:%02d\n", get_hora(unb) / 100, get_hora(unb) % 100);  // Mesma formatação
    printf("Identificação: %s\n", get_identificacao(unb));

    // Libera a memória alocada
    free_unb(unb);

    return 0;
}
