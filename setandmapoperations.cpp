#include <iostream>
#include <set>
#include <unordered_set>
#include <map>
#include <algorithm>
#include <iterator>
using namespace std;
int main(){
    unordered_set<int> s1={1,2,3};
    unordered_set<int> s2={3,3,6};
    unordered_set<int> newset=s1;
    newset.insert(s2.begin(),s2.end());
    cout<<"union: ";
    for(auto p:newset){
        cout<<p<<" ";
    }
    cout<<endl;
    cout<<"intersection: ";
    unordered_set<int> newset2;
    for(auto i:s1){
        if(s2.find(i)!=s2.end()){
            newset2.insert(i);
        }
    }
    for(auto j:newset2){
        cout<<j<<" ";
    }
    cout<<endl;
    cout<<"set difference: ";
    unordered_set<int> newset3;
    for(auto i:s1){
        if(s2.find(i)==s2.end()){
           newset3.insert(i);
        }
    }
    for(auto j:newset3){
        cout<<j<<" ";
    }
    return 0;
}