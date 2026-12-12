#include <iostream>
#include <string>
using namespace std;
void rem_duplicates(string s,string ans,int i,bool map[26]){
    if(i==s.length()){
        cout<<"non-duplicate: "<<ans<<endl;
        return;
    }
    char c=s[i];
    int idx=int(c-'a');
    if(map[idx]){
        rem_duplicates(s,ans,i+1,map);
    }
    else{
        map[idx]=true;
        rem_duplicates(s,ans+s[i],i+1,map);
    }
}
int main(){
    string s1;
    cout<<"enter string: ";
    getline(cin,s1);
    string s2="";
    bool map[26]={false};
    rem_duplicates(s1,s2,0,map);
}