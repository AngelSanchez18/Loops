#include <iostream>
using namespace std;

int main() {
    int orden, precio = 0, contador = 0, contadort = 0, contadorpa = 0, contadorag = 0;
    while (contador == 0) {
        cout << "Bienvenido usuario! " << endl << "\tMenu" << endl
             << "1. Tortas $30\t2. Palomitas $15\t3. Agua $20" << endl
             << "Escriba el numero del producto que quiera: ";
        cin >> orden;

        switch (orden) {
            case 1:
                cout << "Cuantas tortas desea ordenar?: ";
                int tortas;
                cin >> tortas;
                contadort += tortas;
                precio += tortas * 30;
                break;
            case 2:
                cout << "Cuantas palomitas desea ordenar?: ";
                int palomitas;
                cin >> palomitas;
                contadorpa += palomitas;
                precio += palomitas * 15;
                break;
            case 3:
                cout << "Cuantas aguas desea ordenar?: ";
                int aguas;
                cin >> aguas;
                contadorag += aguas;
                precio += aguas * 20;
                break;
            default:
                cout << "Valor no valido" << endl;
                return 1;
        }

        cout << "Desea seguir ordenando? 0.si 1.no ";
        cin >> contador;
        if (contador != 0 && contador != 1) {
            cout << "Valor no valido" << endl;
            return 1;
        }
    }
    cout << "Su pedido fue de " << contadort << " tortas, "
         << contadorpa << " palomitas, " << contadorag << " aguas" << endl;
    cout << "Precio total: $" << precio << endl;
    return 0;
}