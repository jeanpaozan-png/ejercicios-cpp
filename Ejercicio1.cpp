#include <iostream>
using namespace std;

int main() {
    // Declaración de variables
    int tipo, hijos, anios;
    char seguro;
    float salarioBase, bonoHijos, bonificacionAnios, salarioTotal;

    // Entrada de datos
    cout << "=====================================" << endl;
    cout << "    CALCULO DE SALARIO MENSUAL" << endl;
    cout << "=====================================" << endl;
    cout << "Tipos de empleado:" << endl;
    cout << "  1 - Obrero (400 Bs)" << endl;
    cout << "  2 - Administrativo (500 Bs)" << endl;
    cout << "  3 - Tecnico (650 Bs)" << endl;
    cout << "  4 - Profesional (1050 Bs)" << endl;
    cout << "Seleccione el tipo (1-4): ";
    cin >> tipo;

    cout << "Numero de hijos: ";
    cin >> hijos;

    cout << "¿Esta inscrito en el seguro HCM? (s/n): ";
    cin >> seguro;

    cout << "Años de servicio en la empresa: ";
    cin >> anios;

    // Calcular salario base según tipo
    if (tipo == 1) {
        salarioBase = 400;
    }
    else if (tipo == 2) {
        salarioBase = 500;
    }
    else if (tipo == 3) {
        salarioBase = 650;
    }
    else if (tipo == 4) {
        salarioBase = 1050;
    }
    else {
        cout << "ERROR: Tipo de empleado no valido" << endl;
        return 1;
    }

    // Bono por hijos (800 Bs por cada hijo)
    bonoHijos = hijos * 800;

    // Bonificación por años de servicio
    if (anios < 5) {
        bonificacionAnios = 0;
    }
    else if (anios >= 5 && anios <= 10) {
        bonificacionAnios = 50000;
    }
    else {
        bonificacionAnios = 95000;
    }

    // Calcular salario total
    salarioTotal = salarioBase + bonoHijos + bonificacionAnios;

    // Aplicar descuento del seguro HCM
    if (seguro == 's' || seguro == 'S') {
        salarioTotal = salarioTotal - 523;
    }

    // Mostrar resultados
    cout << "\n=====================================" << endl;
    cout << "         RESULTADO FINAL" << endl;
    cout << "=====================================" << endl;
    cout << "Salario base:          " << salarioBase << " Bs" << endl;
    cout << "Bono por hijos:        " << bonoHijos << " Bs" << endl;
    cout << "Bonificacion por años: " << bonificacionAnios << " Bs" << endl;
    if (seguro == 's' || seguro == 'S') {
        cout << "Descuento seguro HCM:  523 Bs" << endl;
    }
    cout << "-------------------------------------" << endl;
    cout << "SALARIO MENSUAL FINAL:  " << salarioTotal << " Bs" << endl;
    cout << "=====================================" << endl;

    return 0;
} 