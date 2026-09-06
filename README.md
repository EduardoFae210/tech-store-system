# Tech Store System

Projeto pessoal desenvolvido para praticar conteúdos já estudados na graduação em Ciência da Computação.

O objetivo não é usar o maior número possível de tecnologias. A proposta é reunir conceitos que eu já conheço e consigo explicar: **C++**, **modelagem de banco de dados**, **PostgreSQL/SQL**, **HTML**, **CSS**, **JavaScript** e **Git/GitHub**.

## Funcionalidades da versão em C++

- Cadastro de produtos
- Listagem de produtos
- Busca por código
- Ordenação por nome
- Ordenação por preço crescente
- Ordenação por estoque decrescente
- Cadastro e listagem de clientes
- Registro de vendas
- Atualização do estoque após a venda
- Listagem das vendas
- Resumo de estoque e vendas

## Estrutura do projeto

```text
tech-store-system/
├── cpp/
│   └── main.cpp
├── database/
│   ├── modelo_conceitual.md
│   ├── modelo_logico.txt
│   ├── create_tables.sql
│   ├── inserts.sql
│   ├── consultas.sql
│   └── README.md
├── web/
│   ├── index.html
│   ├── style.css
│   └── script.js
├── docs/
│   ├── GUIA_PARA_ENTENDER_O_PROJETO.md
│   └── ROTEIRO_DE_APRESENTACAO.md
└── README.md
```

## Como executar o C++

No terminal, dentro da pasta `cpp`:

```bash
g++ main.cpp -o techstore
```

No Windows:

```bash
techstore.exe
```

No Linux/macOS:

```bash
./techstore
```

## Como testar o banco

1. Abra o pgAdmin 4.
2. Crie um banco chamado `tech_store`.
3. Abra o Query Tool.
4. Execute `database/create_tables.sql`.
5. Execute `database/inserts.sql`.
6. Teste `database/consultas.sql`.

## Como abrir a interface web

Abra o arquivo `web/index.html` no navegador.

### Atenção

A interface web é apenas um protótipo visual com dados de demonstração em JavaScript. Ela **não está conectada** ao programa C++ nem ao PostgreSQL.

Essa decisão foi proposital para manter o projeto dentro dos conteúdos que já estudei.

## Conceitos praticados

### C++

- `struct`
- `vector`
- funções
- `for`
- `if/else`
- `do while`
- `switch`
- busca sequencial
- ordenação com `sort`

### Banco de Dados

- modelo conceitual
- modelo lógico
- modelo físico
- chave primária
- chave estrangeira
- relacionamento 1:N
- relacionamento N:N
- `CREATE TABLE`
- `INSERT`
- `SELECT`
- `UPDATE`
- `DELETE`
- `AVG`

### Web

- HTML
- CSS
- JavaScript básico
- manipulação simples do conteúdo da página

## Próximas melhorias

Novas funcionalidades serão adicionadas conforme novos conteúdos forem estudados. A ideia é evoluir o projeto sem adicionar tecnologias que eu ainda não consiga explicar com segurança.
