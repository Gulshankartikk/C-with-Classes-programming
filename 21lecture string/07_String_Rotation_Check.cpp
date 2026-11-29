#include <iostream>
#include <string>
using namespace std;

bool rotateString(string s, string goal) {
    if (s.length() != goal.length()) {
        return false;
    }
    string concatenated = s + s;
    return concatenated.find(goal) != string::npos;
}

int main() {
    string s = "abcde";
    string goal = "abced";
    
    bool result = rotateString(s, goal);
    cout << "Is '" << goal << "' a rotation of '" << s << "'? " << (result ? "true" : "false") << endl;
    
    // Test with actual rotation
    string rotation = "cdeab";
    bool result2 = rotateString(s, rotation);
    cout << "Is '" << rotation << "' a rotation of '" << s << "'? " << (result2 ? "true" : "false") << endl;
    
    return 0;
}