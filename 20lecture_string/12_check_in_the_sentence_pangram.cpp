#include <iostream>
#include <vector>
#include <string>
using namespace std;

bool checkIfPangram(string sentence)
{
    vector<bool> alpha(26, 0);

    for (int i = 0; i < sentence.size(); i++)
    {
        alpha[sentence[i] - 'a'] = 1;
    }

    for (int i = 0; i < 26; i++)
    {
        if (alpha[i] == 0)
            return false;
    }

    return true;
}

int main()
{
    string sentence;

    getline(cin, sentence);

    if (checkIfPangram(sentence))
        cout << "true" << endl;
    else
        cout << "false" << endl;

    return 0;
}


/*vector<bool> alpha(26, false);

      for (int i = 0; i < s.size(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
          alpha[s[i] - 'a'] = true;
        } else if (s[i] >= 'A' && s[i] <= 'Z') {
          alpha[s[i] - 'A'] = true;
        }
      }

      for (int i = 0; i < 26; i++) {
        if (!alpha[i]) {
          return false;
        }
      }

      return true;*/