#include <iostream>
using namespace std;

// Node for linked list
struct Node {
    int info;
    Node* link;
    Node(int x): info(x), link(nullptr) {}
};

class Stack{
    Node* top;
public:
    Stack(): top(nullptr) {}
    ~Stack(){
        while(top) {
            Node* t = top;
            top = top->link;
            delete t;
        }
    }
    void push(int x){
        Node* temp = new Node(x);
        temp->link = top;
        top = temp;
    }
    void pop(){
        if(top==NULL){
            cout<<"stack is empty"<<endl;
            return;
        }
        Node* temp = top;
        top = top->link;
        delete temp;
    }
    void peek(){
        if(top==NULL){
            cout<<"stack is empty"<<endl;
            return;
        }
        cout<<top->info<<endl;
    }
    bool isEmpty(){ return top==nullptr; }
};

int main(){
    Stack s;
    s.push(10);
    s.push(20);
    s.peek();
    s.pop();
    s.peek();
}

