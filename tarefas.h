#ifndef TAREFAS_H
#define TAREFAS_H

typedef struct {
    int id;
    char titulo[50];
    char descricao[200];
    int concluida; // 0 = não, 1 = sim
} Tarefa;

void carregar_tarefas();
void salvar_tarefas();

void adicionar_tarefa();
void listar_tarefas();
void marcar_concluida();
void remover_tarefa();

#endif
