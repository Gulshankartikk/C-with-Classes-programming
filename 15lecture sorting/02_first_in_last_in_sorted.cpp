#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<long long> arr = {1, 2, 3, 3, 3, 4, 5};
    long long target = 3;

    long long n = arr.size();
    long long start = 0, end = n - 1;
    long long left_index = -1, right_index = -1;

    // Find first occurrence
    while (start <= end)
    {
        long long mid = start + (end - start) / 2;

        if (arr[mid] == target)
        {
            left_index = mid;
            end = mid - 1;
        }
        else if (arr[mid] > target)
        {
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }

    start = 0;
    end = n - 1;

    // Find last occurrence
    while (start <= end)
    {
        long long mid = start + (end - start) / 2;

        if (arr[mid] == target)
        {
            right_index = mid;
            start = mid + 1;
        }
        else if (arr[mid] > target)
        {
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }

    cout << left_index << " " << right_index;

    return 0;
}