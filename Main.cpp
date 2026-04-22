#include <iostream>
using namespace std;

class matematica {
    public:
        int soma(int a, int b) {
            return a + b;
        }
        int subtracao(int a, int b) {
            return a - b;
        }
        int multiplicacao(int a, int b) {
            return a * b;
        }
        int divisao(int a, int b) {
            if (b != 0) {
                return a / b;
            } else {
                cout << "Erro: Divisão por zero!" << endl;
                return 0; // Retorna 0 ou pode lançar uma exceção
            }
        }
};

int main() {
    matematica calc; // Cria um objeto da classe matematica
    int num1, num2;
    cout << "Digite o primeiro número: ";
    cin >> num1;
    cout << "Digite o segundo número: ";
    cin >> num2;
    cout << "Soma: " << calc.soma(num1, num2) << endl;
    cout << "Subtração: " << calc.subtracao(num1, num2) << endl;
    cout << "Multiplicação: " << calc.multiplicacao(num1, num2) << endl;
    cout << "Divisão: " << calc.divisao(num1, num2) << endl;
    return 0;
}