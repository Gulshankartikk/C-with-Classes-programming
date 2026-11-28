#include <iostream>
#include <vector>
#include <string>
#include <climits>

using namespace std;

string longestCommonPrefix(vector<string>& strs) {
    int N = strs.size();

    if (N == 0) return "";

    int M = INT_MAX;
    for (int i = 0; i < N; i++) {
        M = min(M, (int)strs[i].size());
    }

    int count = 0;

    for (int i = 0; i < M; i++) {
        for (int j = 1; j < N; j++) {
            if (strs[j - 1][i] != strs[j][i]) {
                return strs[0].substr(0, count);
            }
        }
        count++;
    }

    return strs[0].substr(0, count);
}

int main() {
    int n;
    cout << "Enter number of strings: ";
    cin >> n;

    vector<string> strs(n);

    cout << "Enter the strings:\n";
    for (int i = 0; i < n; i++) {
        cin >> strs[i];
    }

    cout << "Longest Common Prefix: "
         << longestCommonPrefix(strs) << endl;

    return 0;
}