#include <iostream>
#include <vector>
using namespace std;

class Product {
private:
    string name;
    float price;
    
public:
    Product(string n, float p) : name(n), price(p) {}
    
    string getName() const { return name; }
    float getPrice() const { return price; }
    
    void show() const {
        cout << name << ": $" << price << endl;
    }
};

int main() {
    vector<Product> products = {
        Product("Laptop", 800.00),
        Product("Mouse", 25.00),
        Product("Teclado", 60.00)
    };
    
    cout << " PRODUCTOS " << endl;
    for(const auto& p : products) {
        p.show();
    }
    
    // Lambda para calcular total
    float total = 0;
    auto calcularTotal = [&total](const Product& p) {
        total += p.getPrice();
    };
    
    for(const auto& p : products) {
        calcularTotal(p);
    }
    
    cout << "\nTotal: $" << total << endl;
    
    // Lambda para aplicar descuento
    auto aplicarDescuento = [](float precio) {
        return precio * 0.9; // 10% descuento
    };
    
    cout << "\n CON DESCUENTO 10%" << endl;
    for(const auto& p : products) {
        cout << p.getName() << ": $" << aplicarDescuento(p.getPrice()) << endl;
    }
    
    return 0;
}