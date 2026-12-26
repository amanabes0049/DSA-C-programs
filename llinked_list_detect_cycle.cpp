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
    // ~Node(){
    //   //  cout<<"~Node "<<v<<endl;
    //     if(next!=NULL){
    //         delete next;
    //         next=NULL;
    //     }
    // }
};
class List{
    public:
    Node* head;
    Node* tail;
   // public:
     List(){
        head=NULL;
        tail=NULL;
     }
    
    //  ~List(){
    //    // cout<<"~List"<<endl;
    //     if(head!=NULL){
    //         delete head;
    //         head=NULL;
    //     }
    //  }
    void push_front(int val){
        Node* newNode=new Node(val);
        if(head==NULL){
            head=tail=newNode;
            return;
        }
        newNode->next=head;
        head=newNode;
    }
    void push_back(int val){
        Node* newNode=new Node(val);
        if(head==NULL){
            head=tail=newNode;
            return;
        }
        tail->next=newNode;
        tail=newNode;
    }
    void printll(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->v<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }
    bool iscycle(Node* head){
        Node* slow=head;
        Node* fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next->next;
            if(slow==fast){
                cout<<"Cycle detected"<<endl;
                return true;
            }
        }
        cout<<"Cycle does not exist"<<endl;
        return false;
    }
};
int main(){
    List ll;
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.tail->next=ll.head;

    ll.iscycle(ll.head);
}