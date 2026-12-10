#include <iostream>
#include <stack>
#include <string>
using namespace std;

void convert(string* str, string* res, stack<char>* S, int n) {
    if ((*str)[n] == ' ') {
        return;
    }

    if ((*str)[n] == '(' || (*str)[n] == '{' || (*str)[n] == '[') {
        (*S).push((*str)[n]);
    } else if ((*str)[n] == ')' && (*S).top() != '(') {
        while ((*S).top() != '(') {
            (*res).push_back((*S).top());
            (*S).pop();
        }
        (*S).pop();
    } else if ((*str)[n] == '}' && (*S).top() != '{') {
        while ((*S).top() != '{') {
            (*res).push_back((*S).top());
            (*S).pop();
        }
        (*S).pop();
    } else if ((*str)[n] == ']' && (*S).top() != '[') {
        while ((*S).top() != '[') {
            (*res).push_back((*S).top());
            (*S).pop();
        }
        (*S).pop();
    } else if (((*str)[n] == ')' && (*S).top() == '(') ||
               ((*str)[n] == '}' && (*S).top() == '{') ||
               ((*str)[n] == ']' && (*S).top() == '[')) {
        (*S).pop();
    } else {
        if ((*str)[n] == '+' || (*str)[n] == '-') {
            if (!(*S).empty() &&
                (*S).top() != '(' && (*S).top() != '{' &&
                (*S).top() != '[' && (*S).top() != '*') {
                (*res).push_back((*S).top());
                (*S).pop();
                (*S).push((*str)[n]);
            } else if (!(*S).empty() && (*S).top() == '*') {
                while (!(*S).empty() &&
                       (*S).top() != '(' &&
                       (*S).top() != '{' &&
                       (*S).top() != '[') {
                    (*res).push_back((*S).top());
                    (*S).pop();
                }
                (*S).push((*str)[n]);
            } else {
                (*S).push((*str)[n]);
            }
        } else if ((*str)[n] == '*') {
            if (!(*S).empty() && (*S).top() != '*') {
                (*S).push((*str)[n]);
            } else if (!(*S).empty() && (*S).top() == '*') {
                (*res).push_back((*S).top());
                (*S).pop();
                (*S).push((*str)[n]);
            } else {
                (*S).push((*str)[n]);
            }
        } else {
            (*res).push_back((*str)[n]);
        }
    }
}

int main() {
    string str, res;
    stack<char> S;
    string* pStr = &str;
    string* pRes = &res;
    stack<char>* pS = &S;
    cout << "Enter infix: ";
    getline(cin, str);

    for (int i = 0; i < str.length(); i++) {
        convert(pStr, pRes, pS, i);
        while (i == str.length() - 1 && !S.empty() &&
               S.top() != '(' && S.top() != '{' && S.top() != '[') {
            (*pRes).push_back((*pS).top());
            S.pop();
        }
    }
    cout << res << "\n";

    return 0;
}


