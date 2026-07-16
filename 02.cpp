#include <iostream> // Inclui a biblioteca de entrada e saída padrão do C++ para usar std::cout e std::endl
using namespace std; // Permite o uso de nomes do espaço de nomes std sem precisar prefixá-los com "std::"

int main() {
    float num1, num2;

    cout << "Digite o primeiro número: "; // Solicita ao usuário que digite o primeiro número
    cin >> num1; // Lê o primeiro número digitado pelo usuário e armazena na variável num1

    cout << "Digite o segundo número: "; // Solicita ao usuário que digite o segundo número
    cin >> num2; // Lê o segundo número digitado pelo usuário e armazena na variável num2

    cout << "Soma: " << (num1 + num2) << endl; // Calcula e exibe a soma dos dois números
    cout << "subtração: " << (num1 - num2) << endl; // Calcula e exibe a subtração dos dois números
    cout << "Multiplicação: " << (num1 * num2) << endl; // Calcula e exibe a multiplicação dos dois números
    cout << "Divisão: " << (num1 / num2) << endl; // Calcula e exibe a divisão dos dois números

    
    cout << "Modulo: " << (int)num1 % (int)num2 << endl; // Calcula e exibe o módulo dos dois números, convertendo-os para inteiros
    cout << "Porcentagem: " << (num1 / num2) * 100 << "%" << endl; // Calcula e exibe a porcentagem do primeiro número em relação ao segundo
    cout << "Media: " << (num1 + num2) / 2 << endl; // Calcula e exibe a média dos dois números
    return 0; // Indica que o programa terminou com sucesso
}