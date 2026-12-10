# Sistema de Gerenciamento de Veículos

Projeto desenvolvido para a disciplina de **Algoritmos e Estruturas de Dados** (TCD 6 - ADS). O sistema é um aplicativo de terminal em C para cadastro e gerenciamento de veículos, com persistência dos dados em arquivo binário.

## Funcionalidades

O menu principal oferece as seguintes opções:

- **Cadastro e consulta**
  - Cadastrar veículo (com validação de código/placa duplicados)
  - Listar veículos cadastrados
  - Buscar por código
  - Buscar por placa
  - Alterar dados de um veículo
  - Excluir veículo
- **Relatórios e algoritmos**
  - Calcular valor médio dos veículos
  - Exibir o veículo de maior valor
  - Ordenar veículos (por código, ano ou valor)
  - Busca sequencial por código
  - Busca binária por código (ordena por código antes da busca)
- **Arquivos**
  - Salvar dados pendentes no arquivo
  - Recarregar dados do arquivo
- **Sair** (com aviso caso existam cadastros não salvos)

## Estrutura do projeto

```text
.
├── main.c                        # Ponto de entrada e loop do menu
├── struct_veiculo.h              # Definição da struct Veiculo
├── funcoes.h                     # Protótipos das funções
├── cadastrar_veiculo.c           # Cadastro de novos veículos
├── formulario.c                  # Leitura/validação dos campos do veículo
├── listar_veiculos.c             # Listagem de veículos
├── mostrar_veiculo.c             # Exibição de um veículo
├── mostrar_menu.c                # Menu principal
├── alterar_dados.c               # Alteração de cadastro
├── excluir_veiculo.c             # Remoção de veículo
├── busca_por_codigo_v_primario.c # Busca sequencial por código (vetor principal)
├── busca_por_codigo_v_secundario.c
├── busca_por_placa_v_primario.c  # Busca por placa (vetor principal)
├── busca_por_placa_v_secundario.c
├── busca_binaria.c               # Busca binária por código
├── ordenar_por_codigo.c          # Ordenação por código (bubble sort)
├── ordenar_por_ano.c             # Ordenação por ano
├── ordenar_por_valor.c           # Ordenação por valor
├── valor_medio.c                 # Cálculo do valor médio
├── veiculo_maior_valor.c         # Veículo de maior valor
├── carregar_dados.c              # Leitura do arquivo binário
├── salvar_dados.c                # Gravação incremental (append) dos pendentes
├── salvar_todos.c                # Regravação completa do arquivo
├── contar_veiculos.c             # Contagem de registros no arquivo
├── aumentar_vetor.c              # Realocação dinâmica do vetor
├── ler_texto.c / ler_int.c / ler_float.c  # Utilitários de entrada
├── tranformar_maiusculo.c        # Normalização de texto (maiúsculas)
├── veiculos.dat                  # Arquivo de dados (binário)
└── trabalho_tcd.cbp              # Projeto Code::Blocks
```

## Estrutura de dados

Cada veículo é representado pela struct `Veiculo`:

```c
typedef struct {
    int codigo;
    char placa[8];
    char modelo[30];
    char marca[20];
    int ano;
    char proprietario[50];
    float valor;
} Veiculo;
```

## Como compilar e executar

### Pelo terminal (GCC/MinGW no Windows)

Na pasta do projeto:

```bash
gcc *.c -o sistema_veiculos.exe
```

Depois, execute:

```bash
./sistema_veiculos.exe
```

### Pelo Code::Blocks

Abra o arquivo `trabalho_tcd.cbp` e use a opção **Build and Run**.

> Observação: o programa utiliza comandos e configurações específicos do Windows (`system("cls")`, `system("pause")`, `chcp 1252`), sendo destinado à execução no Windows.

## Persistência de dados

- Os registros são armazenados no arquivo binário `veiculos.dat`.
- Ao iniciar, o sistema carrega os dados do arquivo para um **vetor principal** (em memória).
- Novos cadastros entram em um **vetor secundário** (pendentes) e só são gravados no arquivo quando a opção **12 - Salvar dados** é escolhida.
- Alterações como edição, exclusão e ordenação atualizam o vetor principal e são persistidas com a regravação do arquivo (`salvar_todos`).
- Ao sair, o sistema avisa caso existam veículos pendentes de salvamento.

## Observações

- O projeto foi organizado de forma modular, com uma função/responsabilidade principal por arquivo.
- A ordenação é implementada com o algoritmo **Bubble Sort**.
- A busca por código está disponível nas formas **sequencial** e **binária** (a busca binária exige/garante ordenação por código antes da consulta).
- O vetor principal é realocado dinamicamente quando a quantidade de registros excede a capacidade inicial.
