#include <iostream>
#include <stack>
using namespace std;

int main() {
    stack<char> s;
    string str;
    bool balanced = true;

    cout << "Enter expression: ";
    cin >> str;

    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];

        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch);
        }
        else if (ch == ')' || ch == '}' || ch == ']') {
            if (s.empty()) {
                balanced = false;
                break;
            }

            char top = s.top();
            s.pop();

            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '[')) {
                balanced = false;
                break;
            }
        }
    }

    if (!s.empty()) {
        balanced = false;
    }

    if (balanced) {
        cout << "Balanced Parentheses";
    }
    else {
        cout << "Not Balanced";
    }

    return 0;
}