/*#include <iostream>
#include <vector>
using namespace std;
pair<int, int> occurrence(int nums[], int size, int target) int ans1 = -1;
int ans2 = -1;
int high = size - 1;
int low = 0;
int ans;
while (high >= low)
{
    int mid = (high + low) / 2;
    if (nums[mid] == target)
    {
        ans1 = mid;
        high = mid - 1;
    }
    if (nums[mid] > target)
    {
        high = mid - 1;
    }
    else
        low = mid + 1;

    low = 0;
    high = size - 1;
    if (nums[mid] == target)
    {
        ans2 = mid;
        low = mid + 1;
    }
    if (nums[mid] > target)
    {
        high = mid - 1;
    }
    else
        low = mid + 1;
}
return (ans1, ans2);
}
int main()
{
    int nums[] = {1, 2, 2, 3, 4, 5, 6};
    int size = 7;
    int target = 2;
    int result = occurence(nums, size, target);

    cout << "ans found" << result << endl;
}
*/
#include <iostream>
using namespace std;

pair<int, int> occurrence(int nums[], int size, int target)
{
    int low, high, mid;
    int ans1 = -1, ans2 = -1;

    // First occurrence (ans1)
    low = 0, high = size - 1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (nums[mid] == target)
        {
            ans1 = mid;
            high = mid - 1;
        }
        else if (nums[mid] > target)
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    // Last occurrence (ans2)
    low = 0, high = size - 1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (nums[mid] == target)
        {
            ans2 = mid;
            low = mid + 1;
        }
        else if (nums[mid] > target)
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return {ans1, ans2}; // returning both
}

int main()
{
    int nums[] = {1, 2, 2, 3, 4, 5, 6};
    int size = sizeof(nums) / sizeof(nums[0]);
    int target = 2;

    pair<int, int> result = occurrence(nums, size, target);

    cout << "First Occurrence (ans1): " << result.first << endl;
    cout << "Last Occurrence (ans2): " << result.second << endl;

    return 0;
}
