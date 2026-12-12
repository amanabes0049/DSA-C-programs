#include <iostream>
#include <string>
using namespace std;
bool palindrome(string s){
    int start=0;
    int end=s.length()-1;
    while(start<=end){
        if(!isalnum(s[start])){
            start++;
            continue;
        }
        else if(!isalnum(s[end])){
            end--;
            continue;
        }
        else{
            if(tolower(s[start])!=tolower(s[end])){
                return false;
            }
            start++;
            end--;
        }
    }
    return true;
}
int main(){
    string s;
    getline(cin,s);
    if(palindrome(s)){
        cout<<"Palindrome"<<endl;
    }
    else{
        cout<<"Not a Palindrome"<<endl;
    }
    return 0;
}