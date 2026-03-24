#include <iostream>
#include <string>
using namespace std;

int main(){

    string administrador;
    int contrasena;
    int intentosFallidos; //Variable acumulativa

    cout << "Ingrese el nombre de usuario => ";
    cin >> administrador;
    cout << "Ingrese la contrasena => ";
    cin >> contrasena;

    //Aqui se hace la verificacion de si son iguales los datos para hacer la validacion
    while(!(administrador == "admin" && contrasena == 2026)){ 
        intentosFallidos++;
        cout << "Datos Incorrectos.\n";

        cout << "Ingrese el nombre de usuario => ";
        cin >> administrador;
        cout << "Ingrese la contrasena => ";
        cin >> contrasena;        
    }

    cout << "Bienvenido al Sistema\n" <<
    "Acceso Concedido\n" <<
    "Intento Fallidos=> " << intentosFallidos << endl;

    return 0;
}