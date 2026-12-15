#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<vector<int>> mat = {
        {1, 3, 5, 7},
        {10, 11, 16, 20},
        {23, 30, 34, 60}
    };

    int x = 16;

    int m = mat.size();
    int n = mat[0].size();

    int left = 0, right = m * n - 1;

    while (left <= right)
    {
        int mid = left + (right - left) / 2;

        int value = mat[mid / n][mid % n];

        if (value == x)
        {
            cout << "True";
            return 0;
        }
        else if (value < x)
        {
            left = mid + 1;
        }
        else
        {
            right = mid - 1;
        }
    }

    cout << "False";

    return 0;
}