#include <iostream>
#include <string>
#include <stack>
using namespace std;
// bool valid_parenthesis(string s){
//     char c;
//     stack<char> p;
//     for(int i=0;i<s.length();i++){
//         c=s[i];
//         if(c=='('|| c=='{'|| c=='[' ){
//             p.push(c);
//         }
//         else{
//             if(p.empty()){
//                 return false;
//             }
//             char t=p.top();
//         if((c==')' && t=='(') || (c=='}' && t=='{') || (c==']' && t=='[')){
//             p.pop();
//         }
//         else{
//             return false;
//         }

//     }
//    }
//   if(p.empty()){
//        return true;
//   }
//   else{
//        return false;
//   }
// }
bool valid_parenthesis(string s){
    char c;
    stack<char> p;
    for(int i=0;i<s.length();i++){
        c=s[i];
        if(c=='(' || c=='{' || c=='['){
            p.push(c);
        }
        else{
            if(p.empty()){
                return false;
            }
            char t=p.top();
            if((c==')' && t=='(')||(c=='}' && t=='{')||(c==']' && t=='[')){
                p.pop();
            }
            else{
                return false;
            }
        }
    }
    if(p.empty()){
        return true;
    }
    else{
        return false;
    }
}




int main(){
    string s1="({[})";
    string s2="([{}])";
    cout<<"Valid (1) or Not valid (0) : "<<valid_parenthesis(s1)<<endl;
    cout<<"Valid (1) or Not valid (0) : "<<valid_parenthesis(s2);
    return 0;
}