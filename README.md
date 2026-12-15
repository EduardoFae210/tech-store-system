# Tech Store System

[![Build](https://github.com/EduardoFae210/tech-store-system/actions/workflows/build.yml/badge.svg)](https://github.com/EduardoFae210/tech-store-system/actions/workflows/build.yml) ![C++17](https://img.shields.io/badge/C%2B%2B-17-0a0a0b?logo=cplusplus&logoColor=7ee2b8)

Sistema acadêmico de gerenciamento de uma loja de informática, desenvolvido para aplicar de forma prática conteúdos estudados na graduação em Ciência da Computação.

O projeto reúne três partes independentes: uma aplicação de terminal em **C++**, a modelagem e implementação de um banco em **PostgreSQL/SQL** e um protótipo visual em **HTML, CSS e JavaScript**.

## Funcionalidades

### Aplicação C++

- cadastro e listagem de produtos;
- busca de produto por código;
- ordenação por nome, preço e quantidade em estoque;
- reposição de estoque;
- cadastro e listagem de clientes;
- registro de vendas com vários produtos;
- validação de estoque antes da venda;
- atualização automática do estoque vendido;
- listagem das vendas e seus itens;
- identificação de produtos com estoque baixo;
- resumo de estoque, clientes, vendas e faturamento.

### Banco de dados

- modelo conceitual;
- modelo lógico;
- modelo físico em PostgreSQL;
- chaves primárias e estrangeiras;
- relacionamento 1:N;
- relacionamento N:N por meio de `ItemVenda`;
- chave primária composta;
- comandos `CREATE`, `INSERT`, `SELECT`, `UPDATE` e `DELETE`;
- consultas com `WHERE` e `AVG`.

### Interface web

- painel com indicadores do estoque;
- tabela de produtos;
- campo de busca por nome;
- cálculo do valor total do estoque;
- indicação da quantidade de produtos com estoque baixo.

## Estrutura

```text
tech-store-system/
├── cpp/
│   └── main.cpp
├── database/
│   ├── README.md
│   ├── modelo_conceitual.md
│   ├── modelo_logico.txt
│   ├── create_tables.sql
│   ├── inserts.sql
│   ├── consultas.sql
│   └── operacoes_dml.sql
├── web/
│   ├── index.html
│   ├── style.css
│   └── script.js
├── .gitignore
└── README.md
```

## Executando o programa em C++

No terminal, entre na pasta `cpp`:

```bash
cd cpp
```

Compile:

```bash
g++ main.cpp -o techstore
```

No Linux ou macOS:

```bash
./techstore
```

No Windows:

```bash
techstore.exe
```

> Os dados da versão em C++ ficam apenas em memória. Ao encerrar o programa, os cadastros e vendas são apagados.

## Executando o banco no pgAdmin 4

1. Crie um banco chamado `tech_store`.
2. Abra o Query Tool.
3. Execute `database/create_tables.sql`.
4. Execute `database/inserts.sql`.
5. Execute `database/consultas.sql`.
6. Se quiser testar alterações e exclusões, execute individualmente os exemplos de `database/operacoes_dml.sql`.

## Abrindo a interface web

Abra `web/index.html` em um navegador.

A interface web utiliza dados locais de demonstração. Ela não está conectada ao PostgreSQL nem ao programa em C++.

## Relação entre as partes

A aplicação C++ e o banco representam a mesma regra principal de negócio: clientes realizam vendas, cada venda pode possuir vários produtos e o estoque é reduzido conforme os itens vendidos.

As implementações são independentes porque o objetivo desta versão é aplicar os conteúdos estudados sem adicionar uma camada de integração ainda não trabalhada no projeto.

## Tecnologias e conceitos praticados

**C++:** `struct`, `vector`, funções, laços, condicionais, `switch`, busca sequencial e `sort`.

**Banco de dados:** modelagem conceitual, lógica e física, PostgreSQL, SQL, PK, FK e DML.

**Web:** HTML, CSS, JavaScript, arrays, funções, eventos e manipulação do DOM.

**Versionamento:** Git e GitHub.

## Próximos passos

O projeto será evoluído conforme novos conteúdos forem estudados, mantendo a proposta de utilizar tecnologias e conceitos que possam ser explicados e demonstrados com segurança.
