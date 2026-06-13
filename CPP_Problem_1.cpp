#include <iostream>
using namespace std;

void printArray(int arr[], int size)
{
    cout << "[";
    for (int i = 0; i < size; i++)
    {
        cout << arr[i];
        if (i < size - 1)
            cout << ", ";
    }
    cout << "]" << endl;
}

int main()
{
    const int MAX_CAPACITY = 100;
    int arr[MAX_CAPACITY] = {10, 20, 30, 40, 50};
    int m = 5; // Initial size

    // a) Insert 25 at position 2 (0-indexed position)
    int insertPos = 2;
    int insertVal = 25;
    for (int i = m; i > insertPos; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[insertPos] = insertVal;
    m++;
    cout << "After insertion: ";
    printArray(arr, m);

    // b) Delete element from position 4
    int deletePos = 4;
    for (int i = deletePos; i < m - 1; i++)
    {
        arr[i] = arr[i + 1];
    }
    m--;
    cout << "After deletion: ";
    printArray(arr, m);

    // c) Insert 35 in sorted order
    int sortedInsertVal = 35;
    int i = m - 1;
    while (i >= 0 && arr[i] > sortedInsertVal)
    {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = sortedInsertVal;
    m++;
    cout << "After sorted insertion: ";
    printArray(arr, m);

    // d) Reverse the final array without using an extra array
    int start = 0, end = m - 1;
    while (start < end)
    {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
    cout << "After reversing: ";
    printArray(arr, m);

    return 0;
}