#include <iostream>
#include <string>
using namespace std;
int main(){
    string str;
    cout<<"Enter a string: ";
    getline(cin, str);
    char oldChar, newChar;
    cout<<"Enter the character to be replaced: ";
    cin>>oldChar;
    cout<<"Enter the new character: ";
    cin>>newChar;
    for(int i=0;i<str.length();i++){
        if(str[i]==oldChar){
            str[i]=newChar;
        }
    }
    cout<<"Modified string: "<<str<<endl;
    return 0;
}