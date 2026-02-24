#include <iostream>
using namespace std;

class Empleado
 {
private:
    string nombre;
    float sueldo;

public:
    
    void cargarDatos(string nom, float suel) 
	{
        nombre = nom;
        sueldo = suel;
    }

    void imprimirDatos()
	 {
        cout << "Nombre del empleado: " << nombre << endl;
        cout << "Sueldo del empleado: " << sueldo << endl;
    }

    void verificarImpuestos() 
	{
        if (sueldo > 3000)
		 {
            cout << "El empleado debe pagar impuestos." << endl;
        }
		 else 
		 {
            cout << "El empleado no debe pagar impuestos." << endl;
        }
    }
};

int main()
 {
    Empleado empleado;
    string nombre;
    float sueldo;

    cout << "Ingrese el nombre del empleado: ";
    cin >> nombre;
    cout << "Ingrese el sueldo del empleado: ";
    cin >> sueldo;

    empleado.cargarDatos(nombre, sueldo);

    empleado.imprimirDatos();

    empleado.verificarImpuestos();

    return 0;
}