#include <iostream>
using namespace std;
void SelectionSort(int arr[], int n)
{
    int temp[n];
    char inf;
    for (int i = 0; i < n; i++)
    {
        int min = 0;
        for (int j = 0; j < n; j++)
        {
            if (arr[j] < min)
                min = j;
            temp[i] = arr[min];
            arr[min] = inf;
        }
    }
    for (int i = 0; i < n; i++)
    {
        arr[i] = temp[i];
    }
}

int main()
{
    int n = 6;
    int arr[n] = {1, 6, 5, 3, 2, 11};
    SelectionSort(arr, n);
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
