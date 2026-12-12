#include <iostream>
#include <stack>
#include <vector>
using namespace std;
void stock_span_problem(vector<int>& stock,vector<int>& span){
    stack<int> s;
    span[0]=1;
    s.push(0);
    for(int i=1;i<stock.size();i++){
        int currel=stock[i];
        while(!s.empty() && currel>=stock[s.top()]){
            s.pop();
        }
        if(s.empty()){
            span[i]=i+1;
        }
        else{
            int prevhigh=s.top();
            span[i]=i-prevhigh;
        }
    }
    for(int i=0;i<span.size();i++){
        cout<<span[i]<<" ";
    }
    cout<<endl;
}
int main(){
     vector<int> stock={100,80,60,70,60,85,100};
     vector<int> span={0,0,0,0,0,0,0};
     stock_span_problem(stock,span);
     return 0;
}