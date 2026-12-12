#include <iostream>
#include <string>
using namespace std;
void b_strings(string ans,int lastbit,int n){
  // ans="";
    if(n==0){
        cout<<ans<<endl;
        return ;
    }
    if(lastbit!=1){
        b_strings(ans+'0',0,n-1);
        b_strings(ans+'1',1,n-1);
    }
    else{
        b_strings(ans+'0',0,n-1);
    }
}
int main(){
    string result;
    cout<<"Binary String: "<<endl;
    b_strings(result,0,5);
    return 0;
}