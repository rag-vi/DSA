#include <bits/stdc++.h>
using namespace std;
int main()
{

    int n = 5;
    int arr[] = {1, 2, 3, 4, 5};

    cout << "first element of arr " << arr[0] << endl;

    vector<int> v = {1, 2, 3, 4, 5};

    cout << "first element of vector is " << v[0] << endl;

    vector<int>::iterator i1 = v.begin();
    cout << *i1 << endl;

    for (auto i : v)
    {
        cout << i << " ";
    }
}