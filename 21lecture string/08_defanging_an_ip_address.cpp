#include <iostream>
#include <string>
using namespace std;

string defangIPaddr(string address) {
    int index = 0;
    string ans;

    while (index < address.size()) {
        if (address[index] == '.')
            ans += "[.]";
        else
            ans = ans + address[index];

        index++;
    }
    return ans;
}

int main() {
    string address;
    cin >> address;

    cout << defangIPaddr(address);

    return 0;
}