#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int n = 5;
    int arr[n] = {1, 5, 22, 4, 3};

    sort(arr, arr + n);
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    cout << endl;
    sort(arr, arr + n, greater<int>());
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
}