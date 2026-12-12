#include <iostream>
#include <string>
using namespace std;
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);
    for(int i=0;i<str.length();i++){
        str[i]=toupper(str[i]);
    }
    cout<<"String in uppercase: "<<str<<endl;
    for(int i=0;i<str.length();i++){
        str[i]=tolower(str[i]);
    }
    cout<<"String in lowercase: "<<str<<endl;
    return 0;
}