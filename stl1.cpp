#include <iostream>
#include <vector>
#include <list>
#include <deque>
using namespace std;

int main(){
    vector<int> a={1,2,3,4,5};
    list<int> l={10,20,30,40,50};
    deque<int> d={20,40,60,80,100};
    for(int value:a){
        cout<<value<<" ";
    }
    for(int value:l){
        cout<<value<<" ";
    }
    for(int value:d){
        cout<<value<<" ";
    }
    //cout<<*(a.end())<<endl;
    //cout<<*(a.begin());

    //vector <int> a;
    //a.push_back(1);
    //a.push_back(2);
    //a.push_back(3);
    //cout<<"Size: "<<a.size()<<endl;
    //cout<<"Capacity: "<<a.capacity();
    return 0;
}