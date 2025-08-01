#include <bits/stdc++.h>
using namespace std;
void print_hello()
{
    cout << "HELLO" << endl;
}
void checkEvenOdd(int b)
{
    if (b % 2 == 0)
    {
        cout << "number is even" << endl;
    }
    else
    {
        cout << "number is odd" << endl;
    }
}
int input_and_return_sum()
{
    // int a, b, c;
    // cin >> a >> b;
    // c = a + b;
    // cout << c;
    int a, b;
    cin >> a >> b;
    return a + b;
}
int sum(int a, int b) // here a and b are formal parameters
{
    return a + b;
}

int main()
{

    print_hello();

    checkEvenOdd(6);

    // input_and_return_sum();
    cout << input_and_return_sum() << endl;
    int c = 5, d = 10; // variable c and d

    cout << "sum is " << sum(c, d) << endl; // actual parameters
}