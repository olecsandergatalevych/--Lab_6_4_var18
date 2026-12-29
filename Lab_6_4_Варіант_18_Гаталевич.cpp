// Lab_6_4.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 6.4
// Опрацювання та впорядкування одновимірних динамічних масивів.
// Варіант 18

#include <iostream>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;
    cout << "n = "; cin >> n;

    double* a = new double[n];
    for (int i = 0; i < n; i++)
        a[i] = rand() % 100 / 10.0;

    double sum = 0;
    for (int i = 0; i < n; i++)
        sum += a[i];

    cout << "Сума = " << sum << endl;

    delete[] a;
    cin.get();
    return 0;
}
