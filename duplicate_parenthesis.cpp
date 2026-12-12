#include <iostream>
#include <stack>
#include <string>
using namespace std;
bool duplicate_parenthesis(string s){
    char c;                      //Time Complexity : 0(n)
                                 //Space Complexity : 0(n)
    stack<char> p;
    for(int i=0;i<s.length();i++){
        c=s[i];
        if(c!=')'){
            p.push(c);
        }
        else{
            if(p.top()=='('){
                return true;
            }
            else{
                while(p.top()!='('){
                    p.pop();
                }
                p.pop();
            }
        }
    }
    return false;
}
int main(){
    string s1="((a+b))";
    string s2="((a+b)+(c+d))";
    cout<<"dup (1) or no (0): "<<duplicate_parenthesis(s1)<<endl;
    cout<<"dup (1) or no (0): "<<duplicate_parenthesis(s2)<<endl;
    return 0;
}