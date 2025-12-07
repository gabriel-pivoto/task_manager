#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "tarefas.h"

#define MAX_TAREFAS 100

static Tarefa lista[MAX_TAREFAS];
static int total = 0;

void carregar_tarefas() {
    FILE *f = fopen("tarefas.txt", "r");
    if (!f) return;

    total = 0;
    while (fscanf(f, "%d;%49[^;];%199[^;];%d\n",
                  &lista[total].id,
                  lista[total].titulo,
                  lista[total].descricao,
                  &lista[total].concluida) == 4) {
        total++;
    }
    fclose(f);
}

void salvar_tarefas() {
    FILE *f = fopen("tarefas.txt", "w");
    if (!f) return;

    for (int i = 0; i < total; i++) {
        fprintf(f, "%d;%s;%s;%d\n",
                lista[i].id,
                lista[i].titulo,
                lista[i].descricao,
                lista[i].concluida);
    }
    fclose(f);
}

void adicionar_tarefa() {
    if (total >= MAX_TAREFAS) {
        printf("Limite atingido.\n");
        return;
    }

    Tarefa t;
    t.id = total + 1;

    getchar(); // limpar buffer

    printf("Titulo: ");
    fgets(t.titulo, 50, stdin);
    t.titulo[strcspn(t.titulo, "\n")] = 0;

    printf("Descricao: ");
    fgets(t.descricao, 200, stdin);
    t.descricao[strcspn(t.descricao, "\n")] = 0;

    t.concluida = 0;

    lista[total++] = t;
    salvar_tarefas();
}

void listar_tarefas() {
    if (total == 0) {
        printf("Nenhuma tarefa cadastrada.\n");
        return;
    }

    for (int i = 0; i < total; i++) {
        printf("\nID: %d\n", lista[i].id);
        printf("Titulo: %s\n", lista[i].titulo);
        printf("Descricao: %s\n", lista[i].descricao);
        printf("Status: %s\n", lista[i].concluida ? "Concluida" : "Pendente");
        printf("----------------------\n");
    }
}

void marcar_concluida() {
    int id;
    printf("ID da tarefa: ");
    scanf("%d", &id);

    if (id < 1 || id > total) {
        printf("ID invalido.\n");
        return;
    }

    lista[id - 1].concluida = 1;
    salvar_tarefas();
}

void remover_tarefa() {
    int id;
    printf("ID da tarefa para remover: ");
    scanf("%d", &id);

    if (id < 1 || id > total) {
        printf("ID invalido.\n");
        return;
    }

    for (int i = id - 1; i < total - 1; i++) {
        lista[i] = lista[i + 1];
        lista[i].id = i + 1;
    }

    total--;
    salvar_tarefas();
}
