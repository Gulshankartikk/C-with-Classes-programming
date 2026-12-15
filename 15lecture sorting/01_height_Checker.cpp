#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector<int> heights = {1, 1, 4, 2, 1, 3};
    int n = heights.size();

    vector<int> expected = heights;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - 1 - i; j++)
        {
            if (expected[j] > expected[j + 1])
            {
                int temp = expected[j];
                expected[j] = expected[j + 1];
                expected[j + 1] = temp;
            }
        }
    }

    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (heights[i] != expected[i])
        {
            count++;
        }
    }

    cout << count;

    return 0;
}