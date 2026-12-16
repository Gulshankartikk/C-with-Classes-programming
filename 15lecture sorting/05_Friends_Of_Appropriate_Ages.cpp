#include <iostream>
#include <vector>
using namespace std;

int numFriendRequests(const vector<int>& ages) {
    int count[121] = {0};
    for (int age : ages) {
        count[age]++;
    }

    int result = 0;
    for (int x = 1; x <= 120; x++) {
        if (count[x] == 0) continue;

        for (int y = 1; y <= x; y++) {
            if (y <= x / 2 + 7) continue;

            // Same age: a person can't send a request to themselves
            if (x == y)
                result += count[x] * (count[x] - 1);
            else
                result += count[x] * count[y];
        }
    }
    return result;
}

int main() {
    int n;
    cout << "Enter number of people: ";
    cin >> n;

    vector<int> ages(n);
    cout << "Enter ages (1 to 120): ";
    for (int i = 0; i < n; i++) {
        cin >> ages[i];
    }

    cout << "Total friend requests: " << numFriendRequests(ages) << endl;
    return 0;
}