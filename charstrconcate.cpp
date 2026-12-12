#include <iostream>
#include <string>
using namespace std;
int main(){
    //char str1[200], str2[100];
    cout << "Enter first string: ";
    string str1, str2;
    getline(cin, str1);
    //cin.getline(str1, 200);
    cout << "Enter second string: ";
    getline(cin, str2);
    //cin.getline(str2, 100);
    //strcat(str1, str2);
    string str3 = str1+" "+ str2;
    cout << "Concatenated string: " << str3<< endl;
    return 0;
}