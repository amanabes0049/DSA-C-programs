#include <iostream>
using namespace std;
class Node{
    public:
     int v;
     Node* next;
     Node(int a){
        v=a;
        next=NULL;
     }
};
class Queue{
    Node* head;
    Node* tail;
    public:
    Queue(){
        head=tail=NULL;
    }
    void push_back(int a){
        Node* newnode=new Node(a);
        if(head==NULL){
            head=tail=newnode;
        }
        tail->next=newnode;
        tail=newnode;
    }
    void pop(){
        if(empty()){
            cout<<"queue is empty";
            return;
        }
        Node* temp=head;
        head=head->next;
        delete temp;
    }
    int front(){
        if(empty()){
            cout<<"queue is empty";
            return -1;
        }
        return head->v;
    }
    bool empty(){
        return head==NULL;
    }
};

int main(){
    Queue q;
    q.push_back(1);
    q.push_back(2);
    q.push_back(3);
    cout<<"Queue is : ";
    while (!q.empty())
    {
        cout<<q.front()<<" ";
        q.pop();
    }
    return 0;
}