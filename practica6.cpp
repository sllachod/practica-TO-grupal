#include <iostream>
#include <ostream> // Necesario para std::ostream

class Fecha {
private:
    int dia, mes, anio;

public:
    // Constructor con validación (reto adicional)
    Fecha(int d, int m, int a) : anio(a) {
        // Validar mes
        if (m >= 1 && m <= 12) {
            mes = m;
        } else {
            mes = 1; // Valor por defecto si es inválido
            std::cout << "ADVERTENCIA: Mes inválido, se estableció en 1." << std::endl;
        }

        // Validar día
        if (d >= 1 && d <= 31) { // Validación simple, no considera meses de 30/28/29 días
            dia = d;
        } else {
            dia = 1; // Valor por defecto si es inválido
            std::cout << "ADVERTENCIA: Día inválido, se estableció en 1." << std::endl;
        }
    }

    // Declaración de la función amiga para sobrecargar el operador <<
    friend std::ostream& operator<<(std::ostream& os, const Fecha& f);
};

/**
 * @brief Sobrecarga del operador de inserción (<<) para la clase Fecha.
 * @param os El stream de salida (ej. std::cout).
 * @param f El objeto Fecha a imprimir.
 * @return Una referencia al stream de salida.
 */
std::ostream& operator<<(std::ostream& os, const Fecha& f) {
    // Para asegurar que los números menores de 10 se muestren con un 0 delante (01, 02, etc.)
    os << (f.dia < 10 ? "0" : "") << f.dia << "/"
       << (f.mes < 10 ? "0" : "") << f.mes << "/"
       << f.anio;
    return os;
}

int main() {
    // Creación de varios objetos Fecha
    Fecha fecha1(25, 12, 2024);
    Fecha fecha2(5, 8, 2023);
    Fecha fecha3(1, 1, 2000);

    // Intento de crear una fecha inválida para probar la validación
    Fecha fechaInvalida(40, 15, 2025);

    // Mostrar los objetos usando cout directamente gracias a la sobrecarga
    std::cout << "\n--- FECHAS CREADAS ---" << std::endl;
    std::cout << "Fecha 1: " << fecha1 << std::endl;
    std::cout << "Fecha 2: " << fecha2 << std::endl;
    std::cout << "Fecha 3: " << fecha3 << std::endl;
    std::cout << "Fecha inválida (corregida): " << fechaInvalida << std::endl;
    std::cout << "------------------------" << std::endl;

    return 0;
}
