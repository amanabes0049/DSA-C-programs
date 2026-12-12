#include <iostream>
#include <queue>
using namespace std;
void interleave(queue<int> &o){
    int n=o.size();
    queue<int> f;
    for(int i=0;i<(n/2);i++){
        f.push(o.front());
        o.pop();
    }
    while(!f.empty()){
       o.push(f.front());
       f.pop();
       o.push(o.front());
       o.pop();
    }
}
int main(){
    queue<int> q;
    for(int i=1;i<=10;i++){
        q.push(i);
    }
    interleave(q);
    while(!q.empty()){
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}