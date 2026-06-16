/* #include <iostream>
#include <cmath>  // Para sqrt()
using namespace std;

int main() {
    double a, b, c, discriminante, real, imaginaria;

    cout << "=====================================" << endl;
    cout << "   ECUACION DE SEGUNDO GRADO" << endl;
    cout << "=====================================" << endl;
    cout << "Forma: ax^2 + bx + c = 0" << endl;
    cout << "Ingrese a: ";
    cin >> a;
    cout << "Ingrese b: ";
    cin >> b;
    cout << "Ingrese c: ";
    cin >> c;

    // Validar que sea cuadratica
    if (a == 0) {
        cout << "ERROR: 'a' no puede ser 0 (no es ecuacion de segundo grado)" << endl;
        return 1;
    }

    discriminante = b * b - 4 * a * c;

    if (discriminante > 0) {
        double x1 = (-b + sqrt(discriminante)) / (2 * a);
        double x2 = (-b - sqrt(discriminante)) / (2 * a);
        cout << "\nDos raices reales diferentes:" << endl;
        cout << "x1 = " << x1 << endl;
        cout << "x2 = " << x2 << endl;
    }
    else if (discriminante == 0) {
        double x = -b / (2 * a);
        cout << "\nUna raiz real doble:" << endl;
        cout << "x = " << x << endl;
    }
    else {
        real = -b / (2 * a);
        imaginaria = sqrt(-discriminante) / (2 * a);
        cout << "\nRaices imaginarias:" << endl;
        cout << "x1 = " << real << " + " << imaginaria << "i" << endl;
        cout << "x2 = " << real << " - " << imaginaria << "i" << endl;
    }

    return 0;
}  */