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
    void remove_cycle(Node* head){
        //detect cycle
        Node* slow=head;
        Node* fast=head;
        bool iscycle=false;
        while(fast!=NULL && fast->next!=NULL){
              slow=slow->next;
              fast=fast->next->next;
              if(slow==fast){
                cout<<"Cycle exists"<<endl;
                iscycle=true;
                break;
              }
        }
        if(!iscycle){
            cout<<"Cycle does not exist"<<endl;
            return;
        }
        slow=head;
        if(slow==fast){ //Special case : tail->head
            while(fast->next!=slow){
                fast=fast->next;
            }
            fast->next=NULL;
        }
        else{
            Node* prev=fast;
            while(slow!=fast){
                slow=slow->next;
                prev=fast;
                fast=fast->next;
            }
            prev->next=NULL; //remove cycle
        }
    }
    Node* splitatmid(Node* head){
        Node* slow=head;
        Node* fast=head;
        Node* prev=NULL;
        while(fast!=NULL && fast->next!=NULL){
            prev=slow;
            slow=slow->next;
            fast=fast->next->next;
        }
        if(prev!=NULL){
            prev->next=NULL;
        }
        return slow;
    }
    Node* merge(Node* left,Node* right){
        List ans;
        Node* i=left;
        Node* j=right;
        while(i!=NULL && j!=NULL){
            if(i->v <= j->v){
                ans.push_back(i->v);
                i=i->next;
            }
            else{
                ans.push_back(j->v);
                j=j->next;
            }
        }
        while(i!=NULL){
            ans.push_back(i->v);
            i=i->next;
        }
        while(j!=NULL){
            ans.push_back(j->v);
            j=j->next;
        }
        return ans.head;
    }
    Node* mergeSort(Node* head){
        if(head==NULL || head->next==NULL){
            return head;
        }
        Node* righthead=splitatmid(head);
        Node* left=mergeSort(head); //left head
        Node* right=mergeSort(righthead); //right head

       return merge(left,right); //head of sorted ll
    }
};
int main(){
    List ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_front(4);
    ll.push_front(5);
   // ll.tail->next=ll.head;
   // ll.printll();
    //ll.remove_cycle(ll.head);
   // ll.iscycle(ll.head);
   ll.printll();
   ll.head=ll.mergeSort(ll.head);
   ll.printll();
}