-- Listar todos os clientes
SELECT * FROM cliente;

-- Listar todos os produtos
SELECT * FROM produto;

-- Buscar um produto pelo codigo
SELECT *
FROM produto
WHERE codigo = 1;

-- Buscar produtos com estoque baixo
SELECT *
FROM produto
WHERE quantidade_estoque < 10;

-- Calcular a media dos precos dos produtos
SELECT AVG(preco)
FROM produto;

-- Exemplo de alteracao de estoque
UPDATE produto
SET quantidade_estoque = 9
WHERE codigo = 1;

-- Exemplo de exclusao de um cliente
-- Execute apenas se o cliente nao estiver relacionado a uma venda.
DELETE FROM cliente
WHERE codigo = 2;
