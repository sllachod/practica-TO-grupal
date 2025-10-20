#include <iostream>
using namespace std;

class Caja {
private:
    float peso;
public:
    Caja(float p = 0) : peso(p) {}
    friend void comparar(Caja c1, Caja c2);
    friend void comparar(Caja c1, Caja c2, Caja c3);
};

void comparar(Caja c1, Caja c2) {
    if (c1.peso > c2.peso)
        cout << "La primera caja pesa más." << endl;
    else if (c2.peso > c1.peso)
        cout << "La segunda caja pesa más." << endl;
    else
        cout << "Ambas cajas pesan igual." << endl;
}

void comparar(Caja c1, Caja c2, Caja c3) {
    if (c1.peso > c2.peso && c1.peso > c3.peso)
        cout << "La primera caja es la más pesada." << endl;
    else if (c2.peso > c1.peso && c2.peso > c3.peso)
        cout << "La segunda caja es la más pesada." << endl;
    else if (c3.peso > c1.peso && c3.peso > c2.peso)
        cout << "La tercera caja es la más pesada." << endl;
    else
        cout << "Hay cajas con el mismo peso máximo." << endl;
}

int main() {
    float p1, p2, p3;
    cout << "Ingrese el peso de la primera caja: ";
    cin >> p1;
    cout << "Ingrese el peso de la segunda caja: ";
    cin >> p2;
    cout << "Ingrese el peso de la tercera caja: ";
    cin >> p3;

    Caja c1(p1), c2(p2), c3(p3);

    cout << "\nComparando dos cajas:\n";
    comparar(c1, c2);

    cout << "\nComparando tres cajas:\n";
    comparar(c1, c2, c3);

    return 0;
}
