## Gerenciador de Tarefas em C

Aplicativo de linha de comando para criar, listar, concluir e remover tarefas, armazenando os dados em disco.

### Funcionalidades
- Adicionar tarefas com título e descrição.
- Listar todas as tarefas cadastradas com ID e status.
- Marcar tarefa como concluída.
- Remover tarefa.
- Persistência simples no arquivo `tarefas.txt` (mesmo diretório do executável).

### Estrutura de arquivos
- `main.c`: loop de menu e roteamento das opções.
- `tarefas.c`: operações de CRUD e persistência.
- `tarefas.h`: definição da struct `Tarefa` e assinaturas das funções.
- `tarefas.txt`: arquivo texto usado para salvar as tarefas (ignorado no `.gitignore`).

### Pré-requisitos
- GCC/MinGW disponível no PATH (testado com `C:/MinGW/bin/gcc.exe`).
- Opcional: VS Code com extensão C/C++ (já há tasks e launch configurados em `.vscode/`).

### Como compilar e executar
```sh
gcc main.c tarefas.c -o main.exe
./main.exe
```
No Windows via PowerShell ou CMD use `main.exe`.

No VS Code, a task padrão (`Ctrl+Shift+B`) e o launch (`F5`) já chamam o GCC e geram `main.exe` no diretório do projeto.

### Uso
O programa abre um menu com as opções:
- `1` Adicionar tarefa
- `2` Listar tarefas
- `3` Marcar como concluída
- `4` Remover tarefa
- `0` Sair

As tarefas são gravadas/atualizadas em `tarefas.txt` a cada operação de escrita. Se o arquivo não existir, ele é criado na primeira gravação.

### Observações
- `tarefas.txt` está no `.gitignore`; remova a linha `*.txt` se quiser versionar exemplos de tarefas.
- Limite atual: 100 tarefas (`MAX_TAREFAS` em `tarefas.c`).
