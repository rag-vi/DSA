#include <bits/stdc++.h>
using namespace std;
////////////////////////
// pass by value(int b)and pass by refrence(int &a)
// int fn(int &a, int b)
//{
//  a++;
// b++;
// return a + b;
//}
void sum_and_diff(int a, int b, int &sum, int &diff, string &name)
{
    sum = a + b;
    diff = a - b;
    name = "aman";
}
int main()
{
    int c = 10, d = 7;
    //  int x = fn(c, d);

    // cout << c << " " << d << endl;
    int sum, diff;
    string s;
    sum_and_diff(c, d, sum, diff, s);
    cout << "sum is " << sum << " diff is " << diff << " name is " << s << endl;
}