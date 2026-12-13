// Lab_06_3_rec.cpp
// Лабораторна робота № 6.3
// Опрацювання одновимірних масивів звичайними функціями та шаблонами
// (рекурсивний спосіб)
// Варіант 1: сума квадратів елементів масиву

#include <iostream>

using namespace std;

int SumSquares(const int* a, const int size, const int i);

template <typename T>
T SumSquares(const T* a, const int size, const int i);

template <typename T>
void Print(const T* a, const int size, const int i);

int main()
{
    const int n = 10;
    int a[n] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    cout << "a = "; Print(a, n, 0);
    int s1 = SumSquares(a, n, 0);
    cout << "SumSquares(a, n) = " << s1 << endl;
    int s2 = SumSquares<int>(a, n, 0);
    cout << "SumSquares<int>(a, n) = " << s2 << endl;

    const int m = 5;
    double b[m] = { 1.5, 2.0, 2.5, 3.0, 3.5 };
    cout << "b = "; Print(b, m, 0);
    double s3 = SumSquares<double>(b, m, 0);
    cout << "SumSquares<double>(b, m) = " << s3 << endl;

    const int k = 3;
    long long c[k] = { 100000, 200000, 300000 };
    cout << "c = "; Print(c, k, 0);
    long long s4 = SumSquares<long long>(c, k, 0);
    cout << "SumSquares<long long>(c, k) = " << s4 << endl;

    return 0;
}

// звичайна рекурсивна функція: сума квадратів елементів a[i], ..., a[size-1]
int SumSquares(const int* a, const int size, const int i)
{
    if (i < size)
        return a[i] * a[i] + SumSquares(a, size, i + 1);
    else
        return 0;
}

// шаблон рекурсивної функції: сума квадратів для довільного числового типу
template <typename T>
T SumSquares(const T* a, const int size, const int i)
{
    if (i < size)
        return a[i] * a[i] + SumSquares<T>(a, size, i + 1);
    else
        return T();
}

// шаблон рекурсивної функції: виведення елементів масиву в один рядок
template <typename T>
void Print(const T* a, const int size, const int i)
{
    if (i < size)
    {
        cout << a[i] << " ";
        Print(a, size, i + 1);
    }
    else
        cout << endl;
}
