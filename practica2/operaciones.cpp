//Programa que recupere dos numeros y un signo de operacion
//+, - y *; y muestra el resultado de la operacion de la forma:
//5 - 2 = 3
#include <iostream>

using namespace std;

int main() {

    int num1;
    int num2;
    char signo;

    cout << "Ingresa numero dos numeros enteros ";
    cin >> num1 >> num2;

    cout << "Ingresa el signo de operación + ó - ó *: ";
    cin >> signo;

    cout << "num1:" << num1 << "\tnum2:" << num2 << "\tSigno:" << signo;
    

}