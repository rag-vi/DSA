#include <iostream>
using namespace std;
int main()
{
    // array sorted or not
    int n = 5;
    int arr[n] = {1, 2, 3, 4, 5};
    bool is_sorted = true;
    for (int i = 0; i + 1 < n; i++)
    {
        if (arr[i] < arr[i + 1])
        {
            ;
        }
        else
        {
            is_sorted = false;
        }
    }
    if (is_sorted == true)
    {
        cout << "array is sorted";
    }
    else
    {
        cout << "array is not sorted" << endl;
    }
    // reverse of array
    // TC -> O(N+N) => O(N) SC -> O(N)
    int rarr[n]{};
    int i = n - 1;
    int j = 0;

    while (i >= 0 and j < n)
    {
        rarr[j] = arr[i];
        j++;
        i--;
    }
    cout << "reverse of array is" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << rarr[i] << " ";
    }
    cout << endl;
    ///////////////////////////////////////////////////////////////////
    // approach 2 for reverse of array  TC -> O(n/2) => O(N) /// SC -> O(1) => Constant space
    i = 0;
    j = n - 1;
    while (i < j)
    {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
    cout << "reverse of og array is" << " ";
    for (int i = 0; i < n; i++)
    {
        cout << rarr[i] << " ";
    }
    cout << endl;
    ///////////////////////////////////////////////////////////////////

    /// Rotate an array by 1 // TC -> O(N) /// SC -> O(1)

    /* int x = arr[0];
     for (i = 0; i + 1 < n; i++)
     {
         arr[i] = arr[i + 1];
     }
     arr[n - 1] = x;

     cout
         << " array after rotating by one" << " ";
     for (i = 0; i < n; i++)
     {
         cout << arr[i] << " ";
     }
     cout << endl;
     */
    ///////////////////////////////////////////////////////////
    // Rotate by K -> brute force -> TC O(N*K) -> for(i=1 ; i<k){rotate_by_1};
    int x = arr[0];
    for (i = 0; i + 1 < n; i++)
    {
        arr[i] = arr[i + 1];
    }
    arr[n - 1] = x;
    int y = arr[0];
    for (i = 0; i + 1 < n; i++)
    {
        arr[i] = arr[i + 1];
    }
    arr[n - 1] = y;

    cout << " array after rotating by one" << " ";
    for (i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    /////////////////
    // rotate by k
    int k = 3;
    i = 0;
    j = k - 1;
    while (i < j)
    {
        swap(arr[i], arr[j]);
        i++;
        j--;
    }
    cout << "reverse of og array is" << " ";
    for (int i = 0; i < k; i++)
    {
        cout << rarr[i] << " ";
    }
    cout << endl;
}
