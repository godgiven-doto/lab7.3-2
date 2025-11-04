#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// --- введення ---
void Input(int** a, int n)
{
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
        {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
}

// --- виведення ---
void Print(int** a, int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            cout << setw(4) << a[i][j];
        cout << endl;
    }
}

// --- функція для суми модулів вище головної діагоналі ---
int SumAboveDiagonal(int** a, int n)
{
    if (n <= 1)
        return 0;

    int sum = 0;
    for (int i = 0; i < n - 1; i++)
        for (int j = i + 1; j < n; j++)
            sum += abs(a[i][j]);
    return sum;
}

// --- main ---
int main()
{
    int n;
    cout << "n = ";
    cin >> n;

    int** a = new int* [n];
    for (int i = 0; i < n; i++)
        a[i] = new int[n];

    Input(a, n);
    cout << "\nMatrix:\n";
    Print(a, n);

    cout << "\nSum module вище головної діагоналі = "
        << SumAboveDiagonal(a, n) << endl;

    for (int i = 0; i < n; i++)
        delete[] a[i];
    delete[] a;

    return 0;
}