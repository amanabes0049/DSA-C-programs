#include <iostream>
#include <deque>
using namespace std;
// int main(){
//     deque<int> q;
//     q.push_back(2);
//     q.push_front(1);
//     q.push_back(3);
//     q.pop_back();
//     q.pop_front();
//     cout<<q.front();
//     return  0;
// }

//queue using Deque

// class Queue{
//     deque<int> d;
//     public:
//      void push(int dt){
//        d.push_back(dt);
//      }
//      void pop(){
//         if(isempty()){
//             cout<<"Queue is empty";
//             return;
//         }
//         d.pop_front();
//      }
//      void front(){
//         if(isempty()){
//             cout<<"Queue is empty";
//             return;
//         }
//         cout<<d.front()<<" ";
//      }
//      bool isempty(){
//          return d.empty();
//      }
// };
// int main(){
//     Queue q;
//     q.push(1);
//     q.push(2);
//     q.push(3);
//     q.pop();
//     while(!q.isempty()){
//         q.front();
//        // cout<<" ";
//         q.pop();
//     }
//     return 0;
// }

//stack using queue
class Stack{
      deque<int> q;
  public: 
   void push(int f){
    q.push_front(f);
   }
   void pop(){
    if(isempty()){
        cout<<"stack is empty";
        return;
    }
    q.pop_front();
   }
   void top(){
    if(isempty()){
        cout<<"stack is empty";
        return;
    }
   cout<< q.front()<<" ";
   }
   bool isempty(){
    return q.empty();
   }
};
int main(){
    Stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.pop();
    while (!s.isempty())
    {
        s.top();
        s.pop();
    }
    
}