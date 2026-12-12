#include <iostream>
#include <stack>
using namespace std;

int main() {
    int n;
    cin >> n;

    int temp = n;

    stack<int> s;

    while (temp > 0) {
        int digit = temp % 10;
        s.push(digit);
        temp = temp / 10;
    }

    temp = n;


    while (temp > 0) {
        int digit = temp % 10;

        if (digit != s.top()) {
            cout << "Not Palindrome";
            return 0;
        }

        s.pop();
        temp = temp / 10;
    }

    cout << "Palindrome";

    return 0;
}