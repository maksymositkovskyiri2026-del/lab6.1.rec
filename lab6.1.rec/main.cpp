// Лабораторна робота 6.1, варіант 19 — РЕКУРСИВНИЙ спосіб
// Масив r з 23 цілих елементів, діапазон значень 4..68
// Критерій: усі, крім парних або кратних 13  =>  непарні і не кратні 13
#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

// Перевірка критерію для одного елемента
bool Satisfies(int x)
{
    return !(x % 2 == 0 || x % 13 == 0);
}

// Заповнення масиву випадковими числами з діапазону [Low, High]
void Create(int* r, const int n, const int Low, const int High, int i)
{
    if (i < n)
    {
        r[i] = Low + rand() % (High - Low + 1);
        Create(r, n, Low, High, i + 1);
    }
}

// Виведення масиву одним рядком з форматуванням
void Print(const int* r, const int n, int i)
{
    if (i < n)
    {
        cout << setw(4) << r[i];
        Print(r, n, i + 1);
    }
    else
        cout << endl;
}

// Кількість елементів, що задовольняють критерій
int Count(const int* r, const int n, int i)
{
    if (i >= n)
        return 0;
    if (Satisfies(r[i]))
        return 1 + Count(r, n, i + 1);
    return Count(r, n, i + 1);
}

// Сума елементів, що задовольняють критерій
int Sum(const int* r, const int n, int i)
{
    if (i >= n)
        return 0;
    if (Satisfies(r[i]))
        return r[i] + Sum(r, n, i + 1);
    return Sum(r, n, i + 1);
}

// Заміна нулями елементів, що задовольняють критерій
void ReplaceWithZero(int* r, const int n, int i)
{
    if (i < n)
    {
        if (Satisfies(r[i]))
            r[i] = 0;
        ReplaceWithZero(r, n, i + 1);
    }
}

int main()
{
    srand((unsigned)time(NULL));

    const int n = 23;
    const int Low = 4;
    const int High = 68;
    int r[n];

    Create(r, n, Low, High, 0);
    cout << "Initial array:" << endl;
    Print(r, n, 0);

    int k = Count(r, n, 0);
    int s = Sum(r, n, 0);
    cout << "Count = " << k << endl;
    cout << "Sum = " << s << endl;

    ReplaceWithZero(r, n, 0);
    cout << "Modified array:" << endl;
    Print(r, n, 0);

    return 0;
}