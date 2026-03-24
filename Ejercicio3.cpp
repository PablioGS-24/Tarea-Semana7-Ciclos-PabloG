#include <iostream>
using namespace std;

int main(){

    int opcion;
    double saldo = 500; //Saldo incial de 500
    double monto;

    // menu de opciones disponibles
    do{
        cout << "1. Consultar Saldo.\n" << 
        "2. Depositar Dinero.\n" <<
        "3. Retirar Dinero.\n" <<
        "4. Salir.\n" <<
        "*** SELECCIONE UNA OPCION *** ===> ";
        cin >> opcion;

        switch (opcion){
            case 1:
                cout << "Saldo Actual => Q." << saldo << "\n";
            break;
            case 2:
                cout << "Cuanto quiere depositar => Q.";
                cin >> monto;
                if(monto > 0){
                    saldo += monto;
                    cout << "Deposito Realizado con Exito\n";
                }else{
                    cout << "Monto invalido. Ingrese una cantidad valida";
                }
            break;
            case 3:
                cout << "Ingrese el monto a Retirar => Q.";
                cin >> monto;
                if(monto > saldo){
                    cout << "Saldo Insuficiente\n";
                }else if(monto > 0){
                    saldo -= monto;
                    cout << "Retiro Realizado con Exito\n";
                }else{
                    cout << "Monto invalido\n";
                }
            break;
            case 4:
                cout << "Saliendo del Sistema...\n";
            break;
            default:
                cout << "Opcion Invalida\n";
        }
    }while(opcion != 4);

    return 0;
}