#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iomanip>
#include <limits>

using namespace std;

struct Produto {
    int codigo;
    string nome;
    float preco;
    int quantidade;
};

struct Cliente {
    int codigo;
    string nome;
    string telefone;
};

struct ItemVenda {
    int codigoProduto;
    int quantidade;
    float valorUnitario;
};

struct Venda {
    int codigo;
    int codigoCliente;
    vector<ItemVenda> itens;
    float valorTotal;
};

vector<Produto> produtos;
vector<Cliente> clientes;
vector<Venda> vendas;

void limparEntrada() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int buscarIndiceProdutoPorCodigo(int codigo) {
    for (int i = 0; i < (int)produtos.size(); i++) {
        if (produtos[i].codigo == codigo) {
            return i;
        }
    }
    return -1;
}

int buscarIndiceClientePorCodigo(int codigo) {
    for (int i = 0; i < (int)clientes.size(); i++) {
        if (clientes[i].codigo == codigo) {
            return i;
        }
    }
    return -1;
}

bool vendaJaPossuiProduto(Venda venda, int codigoProduto) {
    for (int i = 0; i < (int)venda.itens.size(); i++) {
        if (venda.itens[i].codigoProduto == codigoProduto) {
            return true;
        }
    }
    return false;
}

bool compararNome(Produto a, Produto b) {
    return a.nome < b.nome;
}

bool compararPreco(Produto a, Produto b) {
    return a.preco < b.preco;
}

bool compararEstoque(Produto a, Produto b) {
    return a.quantidade > b.quantidade;
}

void cadastrarProduto() {
    Produto novoProduto;
    novoProduto.codigo = (int)produtos.size() + 1;

    cout << "\n--- CADASTRAR PRODUTO ---\n";
    cout << "Nome: ";
    limparEntrada();
    getline(cin, novoProduto.nome);

    cout << "Preco: R$ ";
    cin >> novoProduto.preco;

    cout << "Quantidade em estoque: ";
    cin >> novoProduto.quantidade;

    if (novoProduto.nome.empty() || novoProduto.preco < 0 || novoProduto.quantidade < 0) {
        cout << "Dados invalidos. Verifique nome, preco e quantidade.\n";
        return;
    }

    produtos.push_back(novoProduto);
    cout << "Produto cadastrado com sucesso. Codigo: " << novoProduto.codigo << "\n";
}

void listarProdutos() {
    cout << "\n--- PRODUTOS CADASTRADOS ---\n";

    if (produtos.empty()) {
        cout << "Nenhum produto cadastrado.\n";
        return;
    }

    for (int i = 0; i < (int)produtos.size(); i++) {
        cout << "Codigo: " << produtos[i].codigo << "\n";
        cout << "Nome: " << produtos[i].nome << "\n";
        cout << fixed << setprecision(2);
        cout << "Preco: R$ " << produtos[i].preco << "\n";
        cout << "Estoque: " << produtos[i].quantidade << "\n";
        cout << "-------------------------\n";
    }
}

void buscarProduto() {
    int codigo;

    cout << "\nDigite o codigo do produto: ";
    cin >> codigo;

    int indice = buscarIndiceProdutoPorCodigo(codigo);

    if (indice == -1) {
        cout << "Produto nao encontrado.\n";
        return;
    }

    cout << "\nProduto encontrado:\n";
    cout << "Codigo: " << produtos[indice].codigo << "\n";
    cout << "Nome: " << produtos[indice].nome << "\n";
    cout << fixed << setprecision(2);
    cout << "Preco: R$ " << produtos[indice].preco << "\n";
    cout << "Estoque: " << produtos[indice].quantidade << "\n";
}

void ordenarProdutosPorNome() {
    sort(produtos.begin(), produtos.end(), compararNome);
    cout << "Produtos ordenados por nome.\n";
    listarProdutos();
}

void ordenarProdutosPorPreco() {
    sort(produtos.begin(), produtos.end(), compararPreco);
    cout << "Produtos ordenados por preco crescente.\n";
    listarProdutos();
}

void ordenarProdutosPorEstoque() {
    sort(produtos.begin(), produtos.end(), compararEstoque);
    cout << "Produtos ordenados por estoque decrescente.\n";
    listarProdutos();
}

void reporEstoque() {
    if (produtos.empty()) {
        cout << "Nenhum produto cadastrado.\n";
        return;
    }

    int codigo;
    int quantidade;

    cout << "\n--- REPOR ESTOQUE ---\n";
    cout << "Codigo do produto: ";
    cin >> codigo;

    int indice = buscarIndiceProdutoPorCodigo(codigo);
    if (indice == -1) {
        cout << "Produto nao encontrado.\n";
        return;
    }

    cout << "Quantidade a adicionar: ";
    cin >> quantidade;

    if (quantidade <= 0) {
        cout << "A quantidade deve ser maior que zero.\n";
        return;
    }

    produtos[indice].quantidade += quantidade;
    cout << "Estoque atualizado. Novo estoque: " << produtos[indice].quantidade << "\n";
}

void cadastrarCliente() {
    Cliente novoCliente;
    novoCliente.codigo = (int)clientes.size() + 1;

    cout << "\n--- CADASTRAR CLIENTE ---\n";
    cout << "Nome: ";
    limparEntrada();
    getline(cin, novoCliente.nome);

    cout << "Telefone: ";
    getline(cin, novoCliente.telefone);

    if (novoCliente.nome.empty()) {
        cout << "O nome do cliente nao pode ficar vazio.\n";
        return;
    }

    clientes.push_back(novoCliente);
    cout << "Cliente cadastrado com sucesso. Codigo: " << novoCliente.codigo << "\n";
}

void listarClientes() {
    cout << "\n--- CLIENTES CADASTRADOS ---\n";

    if (clientes.empty()) {
        cout << "Nenhum cliente cadastrado.\n";
        return;
    }

    for (int i = 0; i < (int)clientes.size(); i++) {
        cout << "Codigo: " << clientes[i].codigo << "\n";
        cout << "Nome: " << clientes[i].nome << "\n";
        cout << "Telefone: " << clientes[i].telefone << "\n";
        cout << "-------------------------\n";
    }
}

void registrarVenda() {
    if (clientes.empty() || produtos.empty()) {
        cout << "Cadastre pelo menos um cliente e um produto antes de registrar uma venda.\n";
        return;
    }

    int codigoCliente;

    cout << "\n--- REGISTRAR VENDA ---\n";
    cout << "Codigo do cliente: ";
    cin >> codigoCliente;

    int indiceCliente = buscarIndiceClientePorCodigo(codigoCliente);
    if (indiceCliente == -1) {
        cout << "Cliente nao encontrado.\n";
        return;
    }

    Venda novaVenda;
    novaVenda.codigo = (int)vendas.size() + 1;
    novaVenda.codigoCliente = codigoCliente;
    novaVenda.valorTotal = 0;

    int codigoProduto;

    do {
        cout << "\nDigite o codigo do produto (0 para finalizar): ";
        cin >> codigoProduto;

        if (codigoProduto == 0) {
            break;
        }

        int indiceProduto = buscarIndiceProdutoPorCodigo(codigoProduto);
        if (indiceProduto == -1) {
            cout << "Produto nao encontrado.\n";
            continue;
        }

        if (vendaJaPossuiProduto(novaVenda, codigoProduto)) {
            cout << "Esse produto ja foi adicionado nesta venda.\n";
            continue;
        }

        int quantidade;
        cout << "Quantidade: ";
        cin >> quantidade;

        if (quantidade <= 0) {
            cout << "A quantidade deve ser maior que zero.\n";
            continue;
        }

        if (quantidade > produtos[indiceProduto].quantidade) {
            cout << "Estoque insuficiente. Disponivel: " << produtos[indiceProduto].quantidade << "\n";
            continue;
        }

        ItemVenda item;
        item.codigoProduto = codigoProduto;
        item.quantidade = quantidade;
        item.valorUnitario = produtos[indiceProduto].preco;

        novaVenda.itens.push_back(item);
        novaVenda.valorTotal += item.valorUnitario * item.quantidade;
        produtos[indiceProduto].quantidade -= quantidade;

        cout << "Produto adicionado a venda.\n";

    } while (codigoProduto != 0);

    if (novaVenda.itens.empty()) {
        cout << "Venda cancelada: nenhum produto foi adicionado.\n";
        return;
    }

    vendas.push_back(novaVenda);

    cout << fixed << setprecision(2);
    cout << "Venda registrada com sucesso. Total: R$ " << novaVenda.valorTotal << "\n";
}

void listarVendas() {
    cout << "\n--- VENDAS REGISTRADAS ---\n";

    if (vendas.empty()) {
        cout << "Nenhuma venda registrada.\n";
        return;
    }

    for (int i = 0; i < (int)vendas.size(); i++) {
        int indiceCliente = buscarIndiceClientePorCodigo(vendas[i].codigoCliente);

        cout << "Venda: " << vendas[i].codigo << "\n";
        if (indiceCliente != -1) {
            cout << "Cliente: " << clientes[indiceCliente].nome << "\n";
        }

        cout << "Itens:\n";
        for (int j = 0; j < (int)vendas[i].itens.size(); j++) {
            int indiceProduto = buscarIndiceProdutoPorCodigo(vendas[i].itens[j].codigoProduto);

            if (indiceProduto != -1) {
                cout << "  - " << produtos[indiceProduto].nome;
                cout << " | Qtd: " << vendas[i].itens[j].quantidade;
                cout << fixed << setprecision(2);
                cout << " | Unitario: R$ " << vendas[i].itens[j].valorUnitario;
                cout << "\n";
            }
        }

        cout << fixed << setprecision(2);
        cout << "Total: R$ " << vendas[i].valorTotal << "\n";
        cout << "-------------------------\n";
    }
}

void listarEstoqueBaixo() {
    cout << "\n--- PRODUTOS COM ESTOQUE BAIXO ---\n";

    bool encontrou = false;

    for (int i = 0; i < (int)produtos.size(); i++) {
        if (produtos[i].quantidade < 10) {
            cout << produtos[i].codigo << " - " << produtos[i].nome;
            cout << " | Estoque: " << produtos[i].quantidade << "\n";
            encontrou = true;
        }
    }

    if (!encontrou) {
        cout << "Nenhum produto com estoque abaixo de 10 unidades.\n";
    }
}

void mostrarResumo() {
    int quantidadeTotalEstoque = 0;
    int produtosEstoqueBaixo = 0;
    float valorTotalEstoque = 0;
    float totalVendas = 0;

    for (int i = 0; i < (int)produtos.size(); i++) {
        quantidadeTotalEstoque += produtos[i].quantidade;
        valorTotalEstoque += produtos[i].preco * produtos[i].quantidade;

        if (produtos[i].quantidade < 10) {
            produtosEstoqueBaixo++;
        }
    }

    for (int i = 0; i < (int)vendas.size(); i++) {
        totalVendas += vendas[i].valorTotal;
    }

    cout << "\n--- RESUMO DA LOJA ---\n";
    cout << "Produtos cadastrados: " << produtos.size() << "\n";
    cout << "Clientes cadastrados: " << clientes.size() << "\n";
    cout << "Vendas registradas: " << vendas.size() << "\n";
    cout << "Unidades em estoque: " << quantidadeTotalEstoque << "\n";
    cout << "Produtos com estoque baixo: " << produtosEstoqueBaixo << "\n";
    cout << fixed << setprecision(2);
    cout << "Valor estimado do estoque: R$ " << valorTotalEstoque << "\n";
    cout << "Total vendido: R$ " << totalVendas << "\n";
}

void mostrarMenu() {
    cout << "\n====================================\n";
    cout << "       TECH STORE SYSTEM\n";
    cout << "====================================\n";
    cout << "1 - Cadastrar produto\n";
    cout << "2 - Listar produtos\n";
    cout << "3 - Buscar produto por codigo\n";
    cout << "4 - Ordenar produtos por nome\n";
    cout << "5 - Ordenar produtos por preco\n";
    cout << "6 - Ordenar produtos por estoque\n";
    cout << "7 - Repor estoque\n";
    cout << "8 - Cadastrar cliente\n";
    cout << "9 - Listar clientes\n";
    cout << "10 - Registrar venda\n";
    cout << "11 - Listar vendas\n";
    cout << "12 - Listar estoque baixo\n";
    cout << "13 - Mostrar resumo\n";
    cout << "0 - Sair\n";
    cout << "Escolha: ";
}

int main() {
    int opcao;

    do {
        mostrarMenu();
        cin >> opcao;

        switch (opcao) {
            case 1:
                cadastrarProduto();
                break;
            case 2:
                listarProdutos();
                break;
            case 3:
                buscarProduto();
                break;
            case 4:
                ordenarProdutosPorNome();
                break;
            case 5:
                ordenarProdutosPorPreco();
                break;
            case 6:
                ordenarProdutosPorEstoque();
                break;
            case 7:
                reporEstoque();
                break;
            case 8:
                cadastrarCliente();
                break;
            case 9:
                listarClientes();
                break;
            case 10:
                registrarVenda();
                break;
            case 11:
                listarVendas();
                break;
            case 12:
                listarEstoqueBaixo();
                break;
            case 13:
                mostrarResumo();
                break;
            case 0:
                cout << "Programa encerrado.\n";
                break;
            default:
                cout << "Opcao invalida.\n";
        }
    } while (opcao != 0);

    return 0;
}
