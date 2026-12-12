#include <iostream>
#include <stack>
#include <vector>
using namespace std;
// void next_greater_element(vector<int> arr,vector<int> ans){
//      int idx=arr.size()-1;
//      ans[idx]=-1;
//      stack<int> s;
//      s.push(arr[idx]);
//      for(int i=idx-1;i>=0;i--){
//         int currel=arr[i];
//         while(!s.empty() && currel>=s.top()){
//             s.pop();
//         }
//         if(s.empty()){
//             ans[i]=-1;
//         }
//         else{
//             ans[i]=s.top();
//         }
//         s.push(currel);
//      }
//      cout<<"ANS : ";
//      for(int i=0;i<ans.size();i++){
//         cout<<ans[i]<<" ";
//        }
// }
void next_greater_element(vector<int> arr,vector<int> ans){
    int n=arr.size()-1;
    ans[n]=-1;
    stack<int> s;
    s.push(arr[n]);
    for(int i=n-1;i>=0;i--){
        int currel=arr[i];
        while(!s.empty() && currel>=s.top()){
            s.pop();
        }
        if(s.empty()){
            ans[i]=-1;
        }
        else{
            ans[i]=s.top();
        }
        s.push(currel);
    }
    cout<<"ANS : ";
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}



int main(){
    vector<int> arr={6,8,0,1,3};
    vector<int> ans={0,0,0,0,0};
    next_greater_element(arr,ans);
    return 0;
}