#include <iostream>
using namespace std;

int binarySearch(int nums[], int size, int target)
{
    int low = 0;
    int high = size - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        if (nums[mid] == target)
        {
            return mid;
        }
        else if (nums[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return -1;
}
int main()
{
    int nums[] = {1, 2, 3, 4, 5, 11};
    int target = 1;
    int size = 6;
    int result;
    result = binarySearch(nums, size, target);
    if (result != -1)
    {
        cout << "Target found at index: " << result << endl;
    }
    else
    {
        cout << "Target not found in array." << endl;
    }

    return 0;
}