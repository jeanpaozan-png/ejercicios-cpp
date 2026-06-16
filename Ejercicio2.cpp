/*#include <iostream>
using namespace std;

int main() {
    int horasTrabajadas;
    float costoPorHora, sueldoTotal;
    int horasNormales, horasDobles, horasTriples, horasExtras;

    cout << "=====================================" << endl;
    cout << "    CALCULO DE SUELDO SEMANAL" << endl;
    cout << "=====================================" << endl;
    cout << "Horas trabajadas en la semana: ";
    cin >> horasTrabajadas;
    cout << "Costo por hora normal: ";
    cin >> costoPorHora;

    if (horasTrabajadas <= 40) {
        // Sin horas extras
        sueldoTotal = horasTrabajadas * costoPorHora;
        cout << "\nNo hubo horas extras." << endl;
        cout << "Sueldo semanal: " << sueldoTotal << " Bs" << endl;
    }
    else {
        // Con horas extras
        horasNormales = 40;
        horasExtras = horasTrabajadas - 40;

        if (horasExtras <= 5) {
            horasDobles = horasExtras;
            horasTriples = 0;
        }
        else {
            horasDobles = 5;
            horasTriples = horasExtras - 5;
        }

        sueldoTotal = (horasNormales * costoPorHora) +
            (horasDobles * costoPorHora * 2) +
            (horasTriples * costoPorHora * 3);

        cout << "\n--- DETALLE ---" << endl;
        cout << "Horas normales (pago simple): " << horasNormales << endl;
        cout << "Horas al doble: " << horasDobles << endl;
        cout << "Horas al triple: " << horasTriples << endl;
        cout << "SUELDO SEMANAL TOTAL: " << sueldoTotal << " Bs" << endl;
    }

    return 0;
} 
*/