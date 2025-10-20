#include <iostream>
using namespace std;

// Clase que representa un vector bidimensional
class Vector2D {
private:
    float x, y; // Componentes del vector

public:
    // Constructor por defecto
    Vector2D() : x(0), y(0) {}

    // Constructor con parámetros
    Vector2D(float x, float y) : x(x), y(y) {}

    // Sobrecarga del operador + para sumar dos vectores
    Vector2D operator+(const Vector2D& otro) const {
        return Vector2D(x + otro.x, y + otro.y);
    }

    // Sobrecarga del operador == para comparar dos vectores
    bool operator==(const Vector2D& otro) const {
        return (x == otro.x && y == otro.y);
    }

    // Método para mostrar el vector
    void mostrar() const {
        cout << "(" << x << ", " << y << ")";
    }
};

// Programa principal
int main() {
    Vector2D v1(3.5, 2.0);
    Vector2D v2(1.5, 4.0);

    cout << "Vector 1: ";
    v1.mostrar();
    cout << "\nVector 2: ";
    v2.mostrar();

    // Uso del operador +
    Vector2D resultado = v1 + v2;
    cout << "\n\nResultado de la suma: ";
    resultado.mostrar();

    // Uso del operador ==
    cout << "\n\nComparación de vectores:" << endl;
    if (v1 == v2)
        cout << "Los vectores son iguales." << endl;
    else
        cout << "Los vectores son diferentes." << endl;

    return 0;
}
