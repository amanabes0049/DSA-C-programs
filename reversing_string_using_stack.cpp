#include <iostream>
#include <stack>
#include <string>
using namespace std;
void reversestring_using_stack(string s){
    string ans;
    stack<int> st;
    for(int i=0;i<s.size();i++){
        st.push(s[i]);
    }
    while(!st.empty()){
        char d=st.top();
        ans+=d;
        st.pop();
    }
    cout<<ans<<endl;
}
int main(){
    string sw;
    cout<<"Enter String: ";
    getline(cin,sw);
    reversestring_using_stack(sw);
    return 0;
}