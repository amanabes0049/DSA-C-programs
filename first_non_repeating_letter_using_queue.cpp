#include <iostream>
#include <queue>
#include <string>
using namespace std;
void first_non_repeating(string s){
    queue<char> q;
    int freq[26]={0};
    for(int i=0;i<s.length();i++){
        char c=s[i];
        freq[c-'a']++;
        q.push(c);
        while(!q.empty() && freq[q.front()-'a']>1){
            q.pop();
        }
        if(q.empty()){
            cout<<"-1"<<endl;
            return;
        }
        else{
            cout<<q.front()<<endl;
        }
    }
}
int main(){
    string s1;
    cout<<"enter string: ";
    getline(cin,s1);
    first_non_repeating(s1);
    return 0;
}