#include <iostream>
using namespace std;
int main() {
    int orden, precio = 0, contador = 0, contadort = 0, contadorpa = 0, contadorag = 0;
    while (contador == 0) {
        cout << "Bienvenido usuario! " << endl << "\tMenu" << endl << "1. Tortas $30\t2. Palomitas $15\t3. Agua $20" << endl << "Escriba el numero del producto que quiera: ";
        cin >> orden;
        if (orden == 1) {
            cout << "Cuantas tortas desea ordenar?: ";
            cin >> contadort;
           precio = precio + contadort * 30;
        }else if (orden == 2) {
            cout << "Cuantas palomitas desea ordenar?: ";
            cin >> contadorpa;
            precio = precio + contadort * 15;
        }else if (orden == 3) {
            cout << "Cuantas aguas desea ordnear?: ";
            cin >> contadorag;
            precio = precio + contadorag * 20;
        }else {
            cout << "Valor no valido";
            return 1;
        }
        cout << "Desea seguir ordenando? 0.si 1.no ";
        cin >> contador;
        if (contador != 0 && contador != 1) {
            cout << "Valor no valido";
            return 1;
        }
    }
    cout << "Su pedido fue de " << contadort << " tortas, " << contadorpa << " palomitas, " << contadorag << " aguas" << endl;
    cout << "Precio total: $" << precio << endl;
}