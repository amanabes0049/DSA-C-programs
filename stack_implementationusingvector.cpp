#include <iostream>
#include <vector>
using namespace std;
template <class T>  //To make an object of the class of any data type
class Stack{
    vector<T> s;
 public:
   void push(int n){
    s.push_back(n);
   }  
   void pop(){
    if(isempty()){
        cout<<"Stack is empty";
        return;
    }
    s.pop_back();
   } 
   void top(){
    if(isempty()){
        cout<<"Stack is empty";
        return;
    }
     int lastid=s.size()-1;
     cout<<s[lastid]<<" ";
   }

   bool isempty(){
     if(s.size()==0){
        return true;
     }
     else{
        return false;
     }
   }
};
 int main(){
    Stack<int> s1;
    s1.push(3);
    s1.push(4);
    s1.push(5);
    s1.push(6);
    // s1.pop();
    // s1.pop();
    // s1.top();
    while(!(s1.isempty())){
        cout<<"Top element: ";
        s1.top();
        cout<<endl;

        s1.pop();
    }
    return 0;
}