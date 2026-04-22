#include <iostream>
using namespace std;

/*
1-) Criar uma classe matemática que contenham dois atributos da classe A, B inteiros e os seguintes métodos:
Entrada de dados; soma, multiplicação, subtração e divisão (fazer o tratamento da divisão, não dividir por zero)
*/

class matematica {
    public: 
        int a, b; // Atributos da classe

        int entradaDados() {
            cout << "Digite o primeiro número: ";
            cin >> a;
            cout << "Digite o segundo número: ";
            cin >> b;
        }

        int soma() {
            return a + b;
        }

        int subtracao() {
            return a - b;
        }

        int multiplicacao() {
            return a * b;
        }

        int divisao() {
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
    calc.entradaDados();
    cout << "Soma: " << calc.soma() << endl;
    cout << "Subtração: " << calc.subtracao() << endl;
    cout << "Multiplicação: " << calc.multiplicacao() << endl;
    cout << "Divisão: " << calc.divisao() << endl;
    return 0;
}

