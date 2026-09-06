# Banco de Dados

A pasta `database` contém a modelagem e a implementação em PostgreSQL do Tech Store System.

## Arquivos

- `modelo_conceitual.md`: entidades e relacionamentos.
- `modelo_logico.txt`: relações, chaves primárias e chaves estrangeiras.
- `create_tables.sql`: criação das tabelas no PostgreSQL.
- `inserts.sql`: dados de demonstração e atualização do estoque após uma venda.
- `consultas.sql`: consultas de leitura e cálculos com `AVG`.
- `operacoes_dml.sql`: exemplos separados de `UPDATE` e `DELETE`.

## Ordem sugerida no pgAdmin 4

1. Crie um banco chamado `tech_store`.
2. Abra o Query Tool.
3. Execute `create_tables.sql`.
4. Execute `inserts.sql`.
5. Execute `consultas.sql` para conferir os dados.
6. Teste os comandos de `operacoes_dml.sql` individualmente.

Nesta versão, consultas com `JOIN` não fazem parte do projeto. Elas podem ser adicionadas futuramente conforme a evolução dos estudos.
