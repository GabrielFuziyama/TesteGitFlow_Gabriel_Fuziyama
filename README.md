# C++ TDD GitFlow Toolkit

Repositório público de estudo para projetos C++ usando **Git**, **GitFlow**, **Makefile** e **TDD**.

## Objetivo

Este projeto demonstra uma estrutura mínima para desenvolvimento de software em C++ com:

- Organização de diretórios (`src`, `include`, `bin`, `test`, `doc`);
- Build automatizado com `Makefile`;
- Geração de binários no diretório `bin`;
- Testes regressivos com `assert`;
- Fluxo de trabalho com branches `master`, `staging`, `develop` e branches de funcionalidade.

## Estrutura do projeto

```text
.
├── bin/        # Binários gerados pela compilação
├── doc/        # Documentação auxiliar
├── include/    # Cabeçalhos públicos ou arquivos auxiliares
├── src/        # Código-fonte principal
├── test/       # Testes automatizados
├── Makefile
├── README.md
└── .gitignore
```

## Funcionalidades implementadas

### 1. Cálculo de fatorial

Função:

```cpp
int calcularFatorial(int n);
```

Regras:

- `0! = 1`
- `1! = 1`
- `5! = 120`
- valores negativos lançam `std::invalid_argument`

### 2. Verificação de número primo

Função:

```cpp
bool ehPrimo(int n);
```

Regras:

- números menores que 2 não são primos;
- 2 é primo;
- números divisíveis por outro número além de 1 e ele mesmo não são primos.

## Como compilar

```bash
make
```

O comando gera os arquivos binários no diretório `bin`:

- `app.exe`
- arquivos `.o`
- `libbib.a`
- `libbib.so`
- `bib.dll`

## Como executar a aplicação

```bash
./bin/app.exe
```

## Como compilar e executar os testes

```bash
make run-test
```

Saída esperada:

```text
Todos os testes passaram!
```

## Como limpar os binários

```bash
make clean
```

## Fluxo GitFlow utilizado

Branches principais:

- `master`: versão estável final;
- `staging`: versão aguardando aceite do Product Owner;
- `develop`: integração das funcionalidades aprovadas tecnicamente;
- `feat/calcular-fatorial`: desenvolvimento da funcionalidade de fatorial;
- `feat/verificar-primo`: desenvolvimento da funcionalidade de verificação de número primo.

## Issues sugeridas

Crie as seguintes issues no board `sprint backlog`:

1. `feat: calcular fatorial`
2. `feat: verificar número primo`

Durante o desenvolvimento, mova cada issue para:

1. `sprint backlog`
2. `doing`
3. `waiting acceptance`
4. `done`

## Autor

Projeto desenvolvido para exercício prático de Git, GitFlow, Makefile e desenvolvimento dirigido por testes em C++.
