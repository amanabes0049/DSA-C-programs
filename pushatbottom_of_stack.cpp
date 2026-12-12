#include <iostream>
#include <stack>
using namespace std;
// void pushatbottom(stack<int> &s,int item){
//     if(s.empty()){
//         s.push(item);
//         return ;
//     }
    
//     int temp=s.top();
//     s.pop();
//     pushatbottom(s,item);
//     s.push(temp);
// }
// int main(){
//     stack<int> s;
//     s.push(4);
//     s.push(3);
//     s.push(2);
//     s.push(1);
//    // pushatbottom(s,5);
//     cout<<"Stack : ";
//     while(!s.empty()){
//       cout<<s.top()<<" ";
//       s.pop();
//     }
//     return 0;
// }
void push_at_bottom(stack<int> &s,int e){
    if(s.empty()){
        s.push(e);
        return;
    }
    int temp=s.top();
    s.pop();
    push_at_bottom(s,e);
    s.push(temp);
}

















