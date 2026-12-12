#include <iostream>
#include <vector>
#include <stack>
#include <climits>
#include<algorithm>
using namespace std;
void maximum_area(vector<int>heights){
    int n=heights.size();
    vector<int>nsl(n);
    vector<int>nsr(n);
    stack<int> s;
    //FOR NSL
    nsl[0]=-1;
    s.push(0);
    for(int i=1;i<heights.size();i++){
        int curr=heights[i];
        while(!s.empty() && curr<=heights[s.top()]){
            s.pop();
        }
        if(s.empty()){
            nsl[i]=-1;
        }
        else{
            nsl[i]=s.top();
        }
        s.push(i);
    }
    while (!s.empty())
    {
        s.pop();
    }
    //FOR NSR
    nsr[n-1]=n;
    s.push(n-1);
    for(int i=n-2;i>=0;i--){
        int curr=heights[i];
        while(!s.empty() && curr<=heights[s.top()] ){
            s.pop();
        }
        if(s.empty()){
            nsr[i]=n;
        }
        else{
            nsr[i]=s.top();
        }
        s.push(i);
    }
    int maxarea=0;
    for(int i=0;i<heights.size();i++){
         int width=nsr[i]-nsl[i]-1;
         int area=heights[i]*width;
         maxarea=max(area,maxarea);
         
    }
    cout<<"Maximum area: "<<maxarea<<endl;
    
}
int main(){
    vector<int> tower={2,1,5,6,2,3};
    maximum_area(tower);
    return 0;
}