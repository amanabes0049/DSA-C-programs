#include <iostream>
using namespace std;
int main(){
    int num, reverse = 0;
    cout << "Enter an integer: ";
    cin >> num;
    cout << "The reverse of the integer is: ";
    while(num != 0){
        int digit = num % 10;
        reverse = reverse * 10 + digit;
        num /= 10;
    }
    cout << reverse << endl;
    return 0;
}