#include <iostream>
using namespace std;

/* 
2-) Crie uma classe chamada Triangulo onde crie variáveis da classe,  os métodos que são  2, o primeiro é para ver se é triangulo e o segundo é para ver que tipo de triangulo é, os três abaixo:
Escaleno – os 3 lados diferentes
Isósceles – 2 lados iguais
Eqüilátero – os 3 lados iguais
Obs. Não esquecer de verificar primeiramente se é triangulo
*/

class Triangulo {
    public:
        int lado1, lado2, lado3; // Atributos da classe

        void entradaDados() {
            cout << "Digite o primeiro lado do triângulo: ";
            cin >> lado1;
            cout << "Digite o segundo lado do triângulo: ";
            cin >> lado2;
            cout << "Digite o terceiro lado do triângulo: ";
            cin >> lado3;
        }

        bool ehTriangulo() {
            return (lado1 + lado2 > lado3) && (lado1 + lado3 > lado2) && (lado2 + lado3 > lado1);
        }

        void tipoTriangulo() {
            if (lado1 == lado2 && lado2 == lado3) {
                cout << "O triângulo é Equilátero." << endl;
            } else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3) {
                cout << "O triângulo é Isósceles." << endl;
            } else {
                cout << "O triângulo é Escaleno." << endl;
            }
        }
};

int main() {
    Triangulo tri; // Cria um objeto da classe Triangulo
    tri.entradaDados();
    
    if (tri.ehTriangulo()) {
        tri.tipoTriangulo();
    } else {
        cout << "Os lados fornecidos não formam um triângulo." << endl;
    }
    
    return 0;
}