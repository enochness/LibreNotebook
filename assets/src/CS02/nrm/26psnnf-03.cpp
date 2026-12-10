#include <iostream>
#include <string>
#include <stack>

void reverseString(std::string* str) {
    std::stack<char> S;
    for (int i = 0; i < (*str).length(); i++) {
        S.push((*str)[i]);
    }
    for (int i = 0; i < (*str).length(); i++) {
        (*str)[i] = S.top();
        S.pop();
    }
}

int main() {
    std::string str;
    std::cout << "Enter a string: ";
    std::cin >> str;
    std::string* temp = &str;
    reverseString(temp);
    std::cout << "Reversed string: " << str << "\n";

    return 0;
}


