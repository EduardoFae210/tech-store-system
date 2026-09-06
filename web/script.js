const produtos = [
    { codigo: 1, nome: "Teclado Mecanico", preco: 249.90, estoque: 10 },
    { codigo: 2, nome: "Mouse Gamer", preco: 149.90, estoque: 13 },
    { codigo: 3, nome: "Headset", preco: 199.90, estoque: 7 }
];

function formatarDinheiro(valor) {
    return "R$ " + valor.toFixed(2).replace(".", ",");
}

function mostrarResumo() {
    let totalEstoque = 0;
    let valorEstoque = 0;
    let estoqueBaixo = 0;

    for (let i = 0; i < produtos.length; i++) {
        totalEstoque += produtos[i].estoque;
        valorEstoque += produtos[i].preco * produtos[i].estoque;

        if (produtos[i].estoque < 10) {
            estoqueBaixo++;
        }
    }

    document.getElementById("totalProdutos").textContent = produtos.length;
    document.getElementById("totalEstoque").textContent = totalEstoque;
    document.getElementById("valorEstoque").textContent = formatarDinheiro(valorEstoque);
    document.getElementById("estoqueBaixo").textContent = estoqueBaixo;
}

function mostrarProdutos(textoBusca) {
    const tabela = document.getElementById("listaProdutos");
    tabela.innerHTML = "";

    for (let i = 0; i < produtos.length; i++) {
        const nomeMinusculo = produtos[i].nome.toLowerCase();
        const buscaMinuscula = textoBusca.toLowerCase();

        if (nomeMinusculo.includes(buscaMinuscula)) {
            const linha = document.createElement("tr");

            linha.innerHTML = `
                <td>${produtos[i].codigo}</td>
                <td>${produtos[i].nome}</td>
                <td>${formatarDinheiro(produtos[i].preco)}</td>
                <td>${produtos[i].estoque}</td>
            `;

            tabela.appendChild(linha);
        }
    }
}

const campoBusca = document.getElementById("busca");

campoBusca.addEventListener("input", function () {
    mostrarProdutos(campoBusca.value);
});

mostrarResumo();
mostrarProdutos("");
