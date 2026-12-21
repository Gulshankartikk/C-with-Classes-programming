#include <iostream>
#include <vector>
using namespace std;

int unvisitedLeaves(vector<int> &arr, int k) {
    vector<bool> visited(k + 1, false);

    for (int x : arr) {
        // skip if too big, or its multiples are already marked
        if (x > k || visited[x]) continue;

        for (int j = x; j <= k; j += x)
            visited[j] = true;
    }

    int count = 0;
    for (int i = 1; i <= k; i++)
        if (!visited[i]) count++;

    return count;
}

int main() {
    int n, k;

    cout << "Enter number of frogs and leaves: ";
    cin >> n >> k;

    vector<int> arr(n);
    cout << "Enter frog strengths: ";
    for (int &x : arr) cin >> x;

    cout << "Unvisited leaves: " << unvisitedLeaves(arr, k) << endl;

    return 0;
}