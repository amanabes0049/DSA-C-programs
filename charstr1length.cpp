#include <iostream>
#include <cstring>
using namespace std;
int main() {
    char str1[100], str2[100];
    cout << "Enter first string: ";
    cin.getline(str1, 100);
    cout << "Enter second string: ";
    cin.getline(str2, 100);
    int l1=strlen(str1);
    int l2=strlen(str2);
    cout<<l1<<" "<<l2;
    return 0;
}
// compare two character strings
