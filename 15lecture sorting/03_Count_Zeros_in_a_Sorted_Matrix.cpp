#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<vector<int>> A = {
        {0, 0, 0, 1},
        {0, 0, 1, 1},
        {0, 1, 1, 1},
        {1, 1, 1, 1}
    };

    int row = A.size();
    int col = A[0].size();
    int count = 0;

    int i = 0, j = col - 1;

    // Start from top-right corner
    while (i < row && j >= 0)
    {
        if (A[i][j] == 0)
        {
            count += (j + 1);
            i++;
        }
        else
        {
            j--;
        }
    }

    cout << count;

    return 0;
}