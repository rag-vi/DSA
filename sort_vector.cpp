#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{

    vector<int> v = {1, 4, 55, 11, 3};

    sort(v.begin(), v.end());
    for (int i : v)
        cout << i << " ";

    cout << endl;
    sort(v.begin(), v.end(), greater<int>());
    for (int i : v)
        cout << i << " ";
}