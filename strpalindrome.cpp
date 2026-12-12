#include <iostream>
#include <string>
using namespace std;
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);
    for(int i=0;i<str.length();i++){
        if(str[str.length()-1-i]!=str[i]){
            break;
            cout<<"The string is not a palindrome"<<endl;
            return 0;
        }
    }
    cout<<"The string is a palindrome"<<endl;
    return 0;
}