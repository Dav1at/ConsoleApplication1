#include <iostream>
#include <cmath>
#include <string>
using namespace std;

void vvod(double arr[], int size, char name) // ввод массива
{
    cout << "Ввод массива " << name << " (" << size << " элем.):\n";
    for (int i = 0; i < size; ++i)
    {
        cout << name << "[" << i << "] = ";
        cin >> arr[i];
    }
}
void vyvod(double arr[], int size) // вывод массива
{
    for (int i = 0; i < size; ++i)
    {
        cout << arr[i] << " ";
    }
    cout << "\n";
}
double umnozh(double arr[], int size)  // умножение элементов
{
    double pr = 1.0;
    int k = 0; // счетчик чисел
    for (int i = 0; i < size; ++i)
    {
        if (arr[i] > 0) {
            pr *= arr[i];
            k++;
        }
    }
    return (k > 0) ? pr : 0.0; // если нет +, то 0
}
double summa_posle_max(double arr[], int size) // отриц числа
{
    int imax = 0; // индекс максимума
    for (int i = 1; i < size; ++i)
    {
        if (arr[i] > arr[imax])
        {
            imax = i;
        }
    }
    double s = 0.0; // сумма
    for (int i = imax + 1; i < size; ++i)
    {
        if (arr[i] < 0)
        {
            s += arr[i];
        }
    }
    return s;
}
int main() {
    setlocale(LC_ALL, "");

    int n, m;
    cout << "Введите размерность массива A: ";
    cin >> n;
    cout << "Введите размерность массива B: ";
    cin >> m;

    double A[100];
    double B[100];
    double C[200];
    vvod(A, n, 'A');
    vvod(B, m, 'B');
    // расчеты по массиву А
    double rez_pr = umnozh(A, n);
    double rez_s = summa_posle_max(A, n);

    cout << "Результаты по массиву А\n";
    cout << "Произведение положительных: " << rez_pr << "\n";
    cout << "Сумма отрицательных после максимального: " << rez_s << "\n";

    int idx = 0; // общий масив С
    for (int i = 0; i < n; ++i) C[idx++] = A[i];
    for (int i = 0; i < m; ++i) C[idx++] = B[i];

    int size_C = n + m;
    cout << "Сформированный массив C:\n";
    vyvod(C, size_C);

    for (int i = 0; i < size_C; ++i) // инверсия массива в С
    {
        if (C[i] != 0) C[i] = -C[i];
    }
    cout << "Массив C после смены знаков:\n";
    vyvod(C, size_C);

    if (size_C >= 2) // удаление из массива ласт элемента
    {
        for (int i = size_C - 2; i < size_C - 1; ++i)
        {
            C[i] = C[i + 1];
        }
        size_C--; // укороить
        cout << "Итоговый массив C (без предпоследнего элемента):\n";
        vyvod(C, size_C);
    }
    else
    {
        cout << "В массиве C слишком мало элементов для удаления предпоследнего.\n";
    }
    return 0;
}
