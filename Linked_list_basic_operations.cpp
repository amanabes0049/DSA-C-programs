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
    ~Node(){
      //  cout<<"~Node "<<v<<endl;
        if(next!=NULL){
            delete next;
            next=NULL;
        }
    }
};
class List{
    Node* head;
    Node* tail;
    public:
     List(){
        head=NULL;
        tail=NULL;
     }
    
     ~List(){
       // cout<<"~List"<<endl;
        if(head!=NULL){
            delete head;
            head=NULL;
        }
     }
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
    void insert(int val,int pos){
        Node* newNode=new Node(val);
        Node* temp=head;
        for(int i=0;i<pos-1;i++){
            if(temp==NULL){
                cout<<"position is INVALID"<<endl;
                return;
            }
            temp=temp->next;
        }
        newNode->next=temp->next;
        temp->next=newNode;
    }
    void pop_front(){
        if(head==NULL){
            cout <<"LL is empty"<<endl;
            return;
        }
        Node* temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }
    void pop_back(){
        Node* temp=head;
        while (temp->next->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=NULL; //temp = tail's prev
        delete tail;
        tail=temp;
    }
    // int searchItr(int key){
    //     Node* temp=head;
    //     int idx=0;
    //     while(temp!=NULL){
    //         if(temp->v==key){
    //             return idx;
    //         }
    //         temp=temp->next;
    //         idx++;
    //     }
    //     return -1;
    // }
    
    int helper(Node* temp,int key){
       if(temp==NULL){
        return -1;
       }
       if(temp->v==key){
        return 0;
       }
       int idx=helper(temp->next,key);
       if(idx==-1){
         return -1;
       }
       return idx+1;
    }
    //Iteration in recursive way
    int SearchRec(int key){
        return helper(head,key);
    }
    void reverse(){
        Node* curr=head;
        Node* prev=NULL;

       while(curr!=NULL){
         Node* next=curr->next;
         curr->next=prev;
         
         //updations for next itr

         prev=curr;
         curr=next;
       }
       head=prev;
    }

    int size(){
        int sz=0;
        Node* temp=head;
        while(temp!=NULL){
            temp=temp->next;
            sz++;
        }
        return sz;
    }
   void removeNth(int n){ //O(N)(T.C.) && O(1)(S.C.)
    int size=size();
     Node* prev=head;
     for(int i=1;i<(size-n);i++){
        prev=prev->next;
     }
     Node* todel=prev->next;
     cout<<"going to delete : "<<todel->v<<endl;
     prev->next=prev->next->next;
   }
};

int main(){
    List ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.push_back(4);
    ll.push_back(5);
    ll.printll();
    cout<<endl;
   //cout<<ll.searchItr();
  // cout<<ll.SearchRec(4)<<endl;
 //   ll.insert(100,2);
  //  ll.printll();
    // ll.pop_front();
    // ll.printll();
    // ll.pop_back();
    // ll.printll();
    ll.reverse();
    ll.printll();
    return 0;
}