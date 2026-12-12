#include <iostream>
#include <stack>
using namespace std;
 void push_at_bottom(stack<int> &s,int i){
     if(s.empty()){
        s.push(i);
        return;
   }
  int temp=s.top();
   s.pop();
   push_at_bottom(s,i);
   s.push(temp);
 }
void reversing_stack(stack<int> &s){
    if(s.empty()){
        return;
    }
    int temp=s.top();
    s.pop();
    reversing_stack(s);
    push_at_bottom(s,temp);
}

int main(){
    stack<int> s;
    s.push(1);
    s.push(2);
    s.push(3);
    cout<<"stack before: "<<endl;
    stack<int> temp=s;
    while(!temp.empty()){
        cout<<temp.top()<<" ";
        temp.pop();
    }
    cout<<endl;
    cout<<"stack after: ";
    reversing_stack(s);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
}