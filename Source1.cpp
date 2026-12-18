#include <iostream>
#include <cmath>
#include <clocale>

int main() {
    std::setlocale(LC_ALL, "Russian");

    double a = 2.0; 
    double b = 4.0;
    int n;          

    std::cout << "Введите количество частей, на которое нужно разделить интервал [2; 4]: ";
    std::cin >> n;

    if (n <= 0) {
        std::cout << "Ошибка: количество частей должно быть натуральным числом." << std::endl;
        return 1;
    }

    
    double h = (b - a) / n;

    
    double best_x = a;
    double best_y = std::log(a) + 3.0 * std::tan(a) + std::sqrt(a);
    double min_abs_y = std::fabs(best_y);

    
    for (int i = 1; i <= n; ++i) {
        double x = a + i * h;
        double y = std::log(x) + 3.0 * std::tan(x) + std::sqrt(x); 
        double current_abs_y = std::fabs(y);

        if (current_abs_y < min_abs_y) {
            min_abs_y = current_abs_y;
            best_x = x;
            best_y = y;
        }
    }

    std::cout << "Приближенный корень уравнения: x = " << best_x << std::endl;
    std::cout << "Значение функции в этой точке: f(x) = " << best_y << std::endl;

    return 0;
}
