#include <iostream>
#include <algorithm>
using namespace std;

struct Point
{
    int x, y;
};

bool mycmp(Point p1, Point p2)
{
    return (p1.y > p2.y);
}

int main()
{
    int n = 3;
    Point arr[3] = {{3, 10}, {2, 8}, {5, 4}};

    sort(arr, arr + n, mycmp);

    for (int i = 0; i < n; i++)
    {
        cout << arr[i].x << " " << arr[i].y << endl;
    }

    return 0;
}
