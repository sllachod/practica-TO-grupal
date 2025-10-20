#include <iostream>
#include <cmath> // Para M_PI

// Usar una constante para PI para mayor claridad
const double PI = M_PI;

// 1. FUNCIONES INLINE

/**
 * @brief Calcula el área de un cuadrado.
 * @param lado La longitud del lado del cuadrado.
 * @return El área del cuadrado.
 */
inline double areaCuadrado(double lado) {
    return lado * lado;
}

/**
 * @brief Calcula el área de un rectángulo.
 * @param base La base del rectángulo.
 * @param altura La altura del rectángulo.
 * @return El área del rectángulo.
 */
inline double areaRectangulo(double base, double altura) {
    return base * altura;
}

/**
 * @brief Calcula el área de un círculo.
 * @param radio El radio del círculo.
 * @return El área del círculo.
 */
inline double areaCirculo(double radio) {
    return PI * radio * radio;
}

// Función para mostrar el menú
void mostrarMenu() {
    std::cout << "\n--- CÁLCULO DE ÁREAS ---" << std::endl;
    std::cout << "1. Calcular área de un Cuadrado" << std::endl;
    std::cout << "2. Calcular área de un Rectángulo" << std::endl;
    std::cout << "3. Calcular área de un Círculo" << std::endl;
    std::cout << "4. Salir" << std::endl;
    std::cout << "--------------------------" << std::endl;
    std::cout << "Elige una opción: ";
}

int main() {
    int opcion;
    double lado, base, altura, radio;

    do {
        mostrarMenu();
        std::cin >> opcion;

        switch (opcion) {
            case 1:
                std::cout << "Introduce el lado del cuadrado: ";
                std::cin >> lado;
                std::cout << "--------------------------" << std::endl;
                std::cout << "Resultado: El área del cuadrado es " << areaCuadrado(lado) << std::endl;
                break;
            case 2:
                std::cout << "Introduce la base del rectángulo: ";
                std::cin >> base;
                std::cout << "Introduce la altura del rectángulo: ";
                std::cin >> altura;
                std::cout << "--------------------------" << std::endl;
                std::cout << "Resultado: El área del rectángulo es " << areaRectangulo(base, altura) << std::endl;
                break;
            case 3:
                std::cout << "Introduce el radio del círculo: ";
                std::cin >> radio;
                std::cout << "--------------------------" << std::endl;
                std::cout << "Resultado: El área del círculo es " << areaCirculo(radio) << std::endl;
                break;
            case 4:
                std::cout << "Saliendo del programa..." << std::endl;
                break;
            default:
                std::cout << "Opción no válida. Inténtalo de nuevo." << std::endl;
                break;
        }
    } while (opcion != 4);

    return 0;
}
