#include <iostream>
using namespace std;

class Triangulo 
{
private:
    float lado1, lado2, lado3;

public:
    
    void inicializar(float l1, float l2, float l3) 
	{
        lado1 = l1;
        lado2 = l2;
        lado3 = l3;
    }

    void imprimirLadoMayor()
	 {
        float mayor = lado1;
        if (lado2 > mayor) 
		{
            mayor = lado2;
        }
        if (lado3 > mayor)
		 {
            mayor = lado3;
        }
        cout << "El lado mayor es: " << mayor << endl;
    }

    void esEquilatero()
	 {
        if (lado1 == lado2 && lado2 == lado3) 
		{
            cout << "El triángulo es equilátero." << endl;
        }
		 else 
		 {
            cout << "El triángulo no es equilátero." << endl;
        }
    }
};

int main() 
{
    Triangulo triangulo;
    float l1, l2, l3;

    cout << "Ingrese el valor del primer lado: ";
    cin >> l1;
    cout << "Ingrese el valor del segundo lado: ";
    cin >> l2;
    cout << "Ingrese el valor del tercer lado: ";
    cin >> l3;

    triangulo.inicializar(l1, l2, l3);

    triangulo.imprimirLadoMayor();

    triangulo.esEquilatero();

    return 0;
}