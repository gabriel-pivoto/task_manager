#include <stdio.h>
#include "tarefas.h"

int main() {
    int opcao;

    carregar_tarefas();

    do {
        printf("\n===== GERENCIADOR DE TAREFAS =====\n");
        printf("1 - Adicionar tarefa\n");
        printf("2 - Listar tarefas\n");
        printf("3 - Marcar como concluida\n");
        printf("4 - Remover tarefa\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                adicionar_tarefa();
                break;
            case 2:
                listar_tarefas();
                break;
            case 3:
                marcar_concluida();
                break;
            case 4:
                remover_tarefa();
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida.\n");
        }
    } while (opcao != 0);

    return 0;
}
