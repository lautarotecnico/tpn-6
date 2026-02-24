#include <iostream>
using namespace std;

class Operaciones 
{
private:
    int valor1, valor2;

public:
    
    void cargarValores(int v1, int v2) 
	{
        valor1 = v1;
        valor2 = v2;
    }

    void sumar()
	 {
        int suma = valor1 + valor2;
        cout << "La suma es: " << suma << endl;
    }

    void restar() 
	{
        int resta = valor1 - valor2;
        cout << "La resta es: " << resta << endl;
    }

    void multiplicar()
	 {
        int multiplicacion = valor1 * valor2;
        cout << "La multiplicación es: " << multiplicacion << endl;
    }

    void dividir() 
	{
        if (valor2 != 0) 
		{
            float division = static_cast<float>(valor1) / valor2;
            cout << "La división es: " << division << endl;
        } 
		else 
		{
            cout << "No se puede dividir por cero." << endl;
        }
    }
};

int main()
 {
    Operaciones operaciones;
    int valor1, valor2;

    cout << "Ingrese el primer valor: ";
    cin >> valor1;
    cout << "Ingrese el segundo valor: ";
    cin >> valor2;

    operaciones.cargarValores(valor1, valor2);

    operaciones.sumar();
    operaciones.restar();
    operaciones.multiplicar();
    operaciones.dividir();

    return 0;
}