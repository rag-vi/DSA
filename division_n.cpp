#include <iostream>
using namespace std;
void divisor_of_n(int n)
{
    for (int i = 1; i <= n; i++)
    {

        if (n % i == 0)
        {
            cout << i << endl;
        }
        }
}

int main()
{
    int n;
    cin >> n;
    divisor_of_n(n);
}