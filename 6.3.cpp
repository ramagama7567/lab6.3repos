// Ксенжик Сергій
// Лабораторна робота №6.3 (рекурсивний спосіб)
// Варіант 11


#include <iostream>
#include <iomanip>
#include <cmath>
#include <ctime>
using namespace std;


void Create(int a[], int i, const int n, const int Low, const int High)
{
    if (i < n)
    {
        a[i] = Low + rand() % (High - Low + 1);
        Create(a, i + 1, n, Low, High);
    }
}


void Print(const int a[], int i, const int n)
{
    if (i < n)
    {
        cout << setw(5) << a[i];
        Print(a, i + 1, n);
    }
    else
        cout << endl;
}


void Swap(int& x, int& y)
{
    int tmp = x;
    x = y;
    y = tmp;
}


void BubblePass(int a[], int j, const int n)
{
    if (j < n - 1)
    {
        if (a[j] > a[j + 1])
            Swap(a[j], a[j + 1]);
        BubblePass(a, j + 1, n);
    }
}

void SortRecursive(int a[], int i, const int n)
{
    if (i < n - 1)
    {
        BubblePass(a, 0, n - i);
        SortRecursive(a, i + 1, n);
    }
}


template <typename T>
void SortTemplate(T a[], int i, const int n)
{
    if (i < n - 1)
    {
        for (int j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1])
            {
                T tmp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = tmp;
            }
        SortTemplate(a, i + 1, n);
    }
}

void CopyArray(int src[], int dest[], int i, const int n)
{
    if (i < n)
    {
        dest[i] = src[i];
        CopyArray(src, dest, i + 1, n);
    }
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 15;
    const int Low = -30;
    const int High = 30;
    int a[n], b[n];

    cout << "Start:" << endl;
    Create(a, 0, n, Low, High);
    Print(a, 0, n);

   
    CopyArray(a, b, 0, n);

    
    SortRecursive(a, 0, n);
    cout << "RecSort:" << endl;
    Print(a, 0, n);

    
    SortTemplate<int>(b, 0, n);
    cout << "SortTemplate:" << endl;
    Print(b, 0, n);

    return 0;
}
