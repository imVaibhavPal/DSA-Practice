
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

bool isPalindrome(string s) {

    int left = 0;
    int right = s.length() - 1;

    while (left < right) {

        if (!isalnum(s[left])) {
            left++;
            continue;
        }

        if (!isalnum(s[right])) {
            right--;
            continue;
        }

        char a = tolower(s[left]);
        char b = tolower(s[right]);

        if (a != b) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

int main() {

    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    if (isPalindrome(s)) {
        cout << "Valid Palindrome";
    }
    else {
        cout << "Not a Valid Palindrome";
    }

    return 0;
}
