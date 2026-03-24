#include <iostream>
using namespace std;

int main(){

    double monto = -1; //Lo inicio en -1 para que pueda entrar al ciclo
    double totalAcumulado = 0;
    int cantidad = 0;
    double promedio;
    int comprasMayoresIguales = 0, comprasMenores = 0;

    cout << "Ingrese el monto de la compra\n" << 
    "NOTA: Si se ingresa 0 finaliza el programa\n" <<
    "Ingrese el monto => ";
    cin >> monto;

    //Comienza el ciclo en un numero diferente a 0
    while(monto != 0){
        if(monto < 0){
            cout << "Monto Invalido. Intente Nuevamente\n";
        }else{
            totalAcumulado += monto;
            cantidad++;

            if(monto >= 100){
                comprasMayoresIguales++;
            }else{
                comprasMenores++;
            }
        }
        cin >> monto;
    }
    cout << "** Resultados **\n";
    if(cantidad > 0){
        promedio = (totalAcumulado/cantidad);
        cout << "Total Acumulado => Q." << totalAcumulado << "\n" <<
        "Cantidad de Compras => " << cantidad << "\n" <<
        "Promedio de Compra => " << promedio << "\n" <<
        "Compras Mayores o Iguales a Q.100 => " << comprasMayoresIguales << "\n" <<
        "Compras Menores a Q.100 => " << comprasMenores << endl;
    }else{
        cout << "No hay compras validas";
    }
    return 0;
}

    
