#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    string s1="cse13";
    string s2="aman0";
    //string s3=s1+s2;
    //cout<<(s1>s2)<<endl;
    //cout<<s3;
    string s4;
    getline(cin,s4);
    cout<<"Output: "<<s4<<endl;
    //cout<<"length: "<<s4.length();
    //for(char ch:s4){
        //cout<<ch<<" ";
    //}
    string s5=s4;
    reverse(s4.begin(),s4.end());
    cout<<"Reversed: "<<s4<<endl;
    if(s4==s5){
        cout<<"Palindrome"<<endl;
    }
    else{
        cout<<"Not a Palindrome"<<endl;
    }
    
    return 0;
}