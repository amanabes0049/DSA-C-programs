#include <iostream>
#include <queue>
#include <stack>
using namespace std;
void reversing_queue(queue<int> q){
    stack<int> s;
    while (!q.empty())
    {
        s.push(q.front());
        q.pop();
    }
    while (!s.empty())
    {
        q.push(s.top());
        s.pop();
    }
    while(!q.empty()){
       cout<<q.front()<<" ";
       q.pop();
    }
}
int main(){
    queue<int> w;
    w.push(1);
    w.push(2);
    w.push(3);
    w.push(4);
    w.push(5);
    cout<<"Reverse of given queue : ";
    reversing_queue(w);
    return 0;
}