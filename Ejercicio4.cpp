#include <iostream>
using namespace std;

int main(){

    int calificacion;
    int totalRespuestas = 0;
    int respMalo = 0, respRegular = 0, respBueno = 0, respExcelente = 0;

    do{
        cout << "\n*** Por favor Califica Nuestro Servicio ***\n" <<
        "(1 = Malo, 2 = Regular, 3 = Bueno, 4 = Excelente, 0 = Salir)\n"<<
        "Respuesta => ";
        cin >> calificacion;

        if(calificacion == 0){
            //Se cierra el programa de una vez
            break;
        }else if(calificacion == 1){
            respMalo++;
            totalRespuestas++;
        }else if(calificacion == 2){
            respRegular++;
            totalRespuestas++;
        }else if(calificacion == 3){
            respBueno++;
            totalRespuestas++;
        }else if(calificacion == 4){
            respExcelente++;
            totalRespuestas++;
        }else{
            cout << "Opcion Invalida. Intente Nuevamente\n";
        }

    }while(calificacion != 0);

    cout << "\n*** RESULTADOS ***\n";
    if (totalRespuestas > 0){
        cout << "Total de Respuestas => " << totalRespuestas << "\n" <<
        "Malo => " << respMalo << "\n" <<
        "Regular => " << respRegular << "\n" <<
        "Bueno => " << respBueno << "\n" <<
        "Excelente => " << respExcelente << "\n";
    }else{
        cout << "No se Registraron Respuestas.";
    }

    return 0;
}