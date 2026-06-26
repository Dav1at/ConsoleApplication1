#include <iostream>
#include <cmath>
#include <string>
using namespace std;

// определение точки
string tochka(double x, double y) {
    double a = x * x + y * y; // расстояния до старта координат
    const double b = 1e-7;       // срав вещст чисел

    // границы
    bool vne = (abs(a - 4.0) < b) && (y >= -b);
    bool vnutri = (abs(a - 1.0) < b) && (y >= -b);
    bool granitza = (abs(y) < b) && (((x >= -2.0 - b) && (x <= -1.0 + b)) || ((x >= 1.0 - b) && (x <= 2.0 + b)));

    if (vne || vnutri || granitza)
    {
        return "На границе";
    }
    if (y > b && a > 1.0 && a < 4.0)
    {
        return "Внутри";
    }
    return "Вне";
}

int main() {
    setlocale(LC_ALL, "");
    const int Tochki = 10; // определение положения 10 точек
    for (int i = 1; i <= Tochki; ++i) {
        double x, y;
        cout << "Введи координаты точки #" << i << " : "; // ввод через пробел

        cin >> x >> y;

        string gde = tochka(x, y);
        cout << "Результат для точки (" << x << "; " << y << "): " << gde << "\n";
    }

    return 0;
}

