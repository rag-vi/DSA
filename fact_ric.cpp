#include <iostream>
using namespace std;
int fac(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return n * fac(n - 1);
}
int main()
{
    int ans = fac(5);
    cout << ans << endl;
}