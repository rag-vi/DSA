#include <iostream>
using namespace std;
bool is_prime(int x)
{
    for (int i = 2; i * i <= x; i++)
    {
        if (x % i == 0)
        {
            return false;
        }
    }
    return true;
}

void print_prime_factor(int n)
{
    for (int i = 2; i <= n; i++)
    {
        if (is_prime(i))
        {
            while (n % i == 0)
            {
                cout << i << endl;
                n = n / i;
            }
        }
    }
}
int main()
{
    int n;
    cout << "Enter a number: ";
    cin >> n;

    print_prime_factor(n);
}
