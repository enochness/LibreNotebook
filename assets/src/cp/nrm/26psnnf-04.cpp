#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main() {
    string str;
    stack<char> S;
    cout << "Enter your string: ";
    cin >> str;

    for (int i = 0; i < str.length(); i++) {
        if (str[i] == '(' || str[i] == '{' || str[i] == '[') {
            S.push(str[i]);
        } else {
            if (str[i] == ')') {
                if (!S.empty() && S.top() == '(') {
                    S.pop();
                    continue;
                } else {
                    cout << "Invalid string\n";
                    return 0;
                }
            }

            if (str[i] == '}') {
                if (!S.empty() && S.top() == '{') {
                    S.pop();
                    continue;
                } else {
                    cout << "Invalid string\n";
                    return 0;
                }
            }

            if (str[i] == ']') {
                if (!S.empty() && S.top() == '[') {
                    S.pop();
                    continue;
                } else {
                    cout << "Invalid string\n";
                    return 0;
                }
            }
        }
    }

    if (S.empty()) {
        cout << "Your string is valid!\n";
    } else {
        cout << "Invalid string\n";
    }

    return 0;
}


