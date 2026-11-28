
#include <iostream>
#include <vector>
#include <string>
using namespace std;

string sortSentence(string s) {
    vector<string> ans(10);
    string temp;
    int count = 0, index = 0;

    while (index < s.size()) {
        if (s[index] == ' ') {
            int pos = temp[temp.size() - 1] - '0';
            temp.pop_back();

            ans[pos] = temp;
            temp.clear();
            count++;
        }
        else {
            temp += s[index];
        }

        index++;
    }

    // Store the last word
    int pos = temp[temp.size() - 1] - '0';
    temp.pop_back();
    ans[pos] = temp;
    count++;

    // Build the sorted sentence
    temp.clear();

    for (int i = 1; i <= count; i++) {
        temp += ans[i];
        temp += ' ';
    }

    temp.pop_back();

    return temp;
}

int main() {
    string s;

    cout << "Enter a shuffled sentence: ";
    getline(cin, s);

    cout << "Sorted Sentence: " << sortSentence(s) << endl;

    return 0;
}
