#include <iostream>
#include <ctime>
#include <windows.h>

using namespace std;

void Sort(int arr[], int start, int end)
{
    if (start >= end || end < 1) { return; }
    
    int left = start, right = end, pivot = arr[start + (end - start) / 2];

    while (left <= right)
    {
        while (arr[left] < pivot) { left++; }
        while (arr[right] > pivot) { right--; }

        if (left <= right)
        {
            swap(arr[left], arr[right]);
            left++;
            right--;
        }
    }

    Sort(arr, start, right);
    Sort(arr, left, end);
}

int main()
{
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);
    const int SIZE = 20;
    int arr[SIZE];
    srand(time(NULL));

    cout << "идет заполнение\n\n" << "*****\n" << "*****\n" << "*****\n\n";

    for (int i = 0; i < SIZE; i++)
    {
        arr[i] = rand();
    }

    
    cout << "исходный массив\n\n";

    for (int i = 0; i < SIZE; i++)
    {
        if (i < SIZE - 1)
        {
            cout << arr[i] << ",\n";
        }
        else
        {
            cout << arr[i] << "\n\n";
        }
    }

    cout << "идет сортировка\n\n" << "*****\n" << "*****\n" << "*****\n\n";

    Sort(arr, 0, SIZE - 1);

    cout << "отсортированный массив\n\n";

    for (int i = 0; i < SIZE; i++)
    {
        if (i < SIZE - 1)
        {
            cout << arr[i] << ",\n";
        }
        else
        {
            cout << arr[i] << "\n\n";
        }
    }
    
    cout << "любуйся, а потом жмай Enter, И ИДИ НАХЕР ОТСЮДА!!!" << endl;
    cin.get();

    return 0;
}