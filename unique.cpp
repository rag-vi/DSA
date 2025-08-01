#include <iostream>
using namespace std;
int main()
{
    int size, target;

    int low = 0;
    int high = size - 1;
    cout << "enter size";
    cin >> size;
    int arr[size];
    cout << "enter array";
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }
    cout << "enter target";
    cin >> target;
    int mid;
    arr[mid] == (high + low) / 2;
    while (low <= high)
    {
        if (arr[mid] == target)
            return mid;

        else if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}