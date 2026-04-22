#include <iostream>
using namespace std;

/*
3-) Crie uma classe Estacionamento que tenha como atributos da classe dia, horaEntrada, horaSaida, e dois métodos o primeiro Solicita os dados para o usuário e o outro método calcule o valor a ser pago sendo que cada hora equivale a 5 reais.
*/

class Estacionamento {
    public:
        int dia, horaEntrada, horaSaida;

        void solicitaDados() {
            cout << "Digite o dia: ";
            cin >> dia;
            cout << "Digite a hora de entrada: ";
            cin >> horaEntrada;
            cout << "Digite a hora de saída: ";
            cin >> horaSaida;
        }

        int calculaValor() {
            int horasEstacionado = horaSaida - horaEntrada;
            if (horasEstacionado < 0) {
                cout << "Erro: Hora de saída deve ser maior que a hora de entrada!" << endl;
                return 0;
            }
            return horasEstacionado * 5; //Cada hora equivale a 5 reais
        }
};

int main() {
    Estacionamento estacionamento; // Cria um objeto da classe Estacionamento
    estacionamento.solicitaDados();
    int valorAPagar = estacionamento.calculaValor();
    cout << "Valor a ser pago: R$ " << valorAPagar << endl;
    return 0;
}