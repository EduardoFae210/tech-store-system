-- Exemplos de alteracao e exclusao.
-- Execute individualmente no pgAdmin para observar o resultado.

-- Repor 5 unidades do produto de codigo 1
UPDATE produto
SET quantidade_estoque = quantidade_estoque + 5
WHERE codigo = 1;

-- Alterar o telefone do cliente de codigo 2
UPDATE cliente
SET telefone = '54999990022'
WHERE codigo = 2;

-- Exemplo de DELETE.
-- So execute se o cliente nao estiver relacionado a nenhuma venda.
DELETE FROM cliente
WHERE codigo = 2;
