#include <iostream>
using namespace std;

int main()
{
    int arr[] = {1, 2, 3, 4, 5};          // original array
    int n = sizeof(arr) / sizeof(arr[0]); // length of array
    int k = 2;                            // number of positions to rotate

    k = k % n; // in case k > n

    // Brute-force left rotation by k times
    for (int j = 0; j < k; j++)
    {
        int x = arr[0]; // store first element
        for (int i = 0; i + 1 < n; i++)
        {
            arr[i] = arr[i + 1]; // shift elements left
        }
        arr[n - 1] = x; // place first element at the end
    }

    // Print rotated array
    cout << "Array after rotating by " << k << " positions: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
