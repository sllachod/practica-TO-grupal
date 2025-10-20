#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

inline float calcularDescuento(float precio, float porcentaje) {
    return precio - (precio * porcentaje / 100);
}

class Producto {
private:
    string nombre;
    float precio;
    int cantidad;

public:
    Producto(string n = "", float p = 0, int c = 0) : nombre(n), precio(p), cantidad(c) {}

    friend void comparar(const Producto& p1, const Producto& p2);

    void mostrarDatos() const {
        cout << "Producto: " << nombre << " | Precio: " << precio << " | Cantidad: " << cantidad << endl;
    }

    Producto operator+(const Producto& otro) const {
        return Producto(nombre + " & " + otro.nombre, precio + otro.precio, cantidad + otro.cantidad);
    }

    friend ostream& operator<<(ostream& os, const Producto& p) {
        os << "Producto: " << p.nombre << " | Precio: " << p.precio << " | Cantidad: " << p.cantidad;
        return os;
    }

    float getPrecio() const { return precio; }
};

void comparar(const Producto& p1, const Producto& p2) {
    if (p1.precio > p2.precio)
        cout << p1.nombre << " es más caro que " << p2.nombre << "." << endl;
    else if (p2.precio > p1.precio)
        cout << p2.nombre << " es más caro que " << p1.nombre << "." << endl;
    else
        cout << "Ambos productos tienen el mismo precio." << endl;
}

int main() {
    vector<Producto> productos = {
        {"Laptop", 3500, 5},
        {"Mouse", 80, 30},
        {"Teclado", 150, 20},
        {"Monitor", 900, 10}
    };

    cout << "=== Sistema de Productos ===\n\n";

    cout << "Lista de productos:\n";
    for (const auto& p : productos)
        p.mostrarDatos();

    cout << "\nComparando precios:\n";
    comparar(productos[0], productos[3]);

    cout << "\nAplicando descuento a la Laptop (10%):\n";
    cout << "Precio original: " << productos[0].getPrecio()
         << " | Precio con descuento: " << calcularDescuento(productos[0].getPrecio(), 10) << endl;

    cout << "\nFiltrando productos con precio mayor a 200:\n";
    float limite = 200;
    auto filtrar = [=](const Producto& p) { return p.getPrecio() > limite; };
    for (const auto& p : productos)
        if (filtrar(p)) cout << p << endl;

    cout << "\nCombinando productos (Laptop + Mouse):\n";
    Producto combinado = productos[0] + productos[1];
    cout << combinado << endl;

    return 0;
}
