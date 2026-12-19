#include <iostream>
using namespace std;
class Node{
public:
   int value;
   Node* prev;
   Node* next;
   Node(int v){
    value=v;
    prev=NULL;
    next=NULL;
   }
};
Node* createnode(int v){
    Node* ptr;
    ptr=new Node(v);
    return ptr;
}
Node* dll(){
    int v,n;
    cout<<"No. of nodes: ";
    cin>>n;
    if(n==0){
       return NULL;
    }
    cout<<"enter "<<1<<" element: ";
    cin>>v;
    Node* start;
    start=createnode(v);
    Node* temp=start;
    Node* nptr;
    for(int i=1;i<n;i++){
        cout<<"enter "<<(i+1)<<" element: ";
        cin>>v;
        nptr=createnode(v);
        temp->next=nptr;
        nptr->prev=temp;
        temp=temp->next;
    }
    return start;
}
void insertbeg(Node* &start){
    int v;
    cout<<"enter new no. at beg: ";
    cin>>v;
    Node* nptr=createnode(v);
    if(start==NULL){
        start=nptr;
        return;
    }
    nptr->next=start;
    start->prev=nptr;
    start=nptr;
}
void insertend(Node* &start){
    int v;
    cout<<"enter no. to insert at end: ";
    cin>>v;
    Node* lptr=createnode(v);
    if(start==NULL){
       start=lptr;
    }
    Node* temp=start;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=lptr;
    lptr->prev=temp;
    lptr->next=NULL;
}
void deletebeg(Node* &start){
    Node* temp=start;
    if(start==NULL){
        cout<<"list is empty:";
        return;
    }
    start = start->next;

    if(start != NULL){
        start->prev = NULL;
    }

    delete temp;
}
void deleteend(Node* &start){
    Node* temp=start;
    if(start==NULL){
        cout<<"list is empty.";
        return;
    }
      if(start == NULL){
        cout<<"list is empty";
        return;
    }

    // Only one node
    if(start->next == NULL){
        delete start;
        start = NULL;
        return;
    }

    Node* temp = start;

    while(temp->next->next != NULL){
        temp = temp->next;
    }

    Node* delnode = temp->next;
    temp->next = NULL;

    delete delnode;
}
void insertatanyindex(Node* &start){
    int v,pos;
    cout<<"enter value and position to insert into it: ";
    cin>>v>>pos;
    Node* iptr=createnode(v);
    Node* temp=start;
    if(pos==0){
         if(start != NULL){
            start->prev = iptr;}

        iptr->next = start;
        start = iptr;
        return;
    }
    for(int i=0;i<pos-1;i++){
        if(temp->next==NULL){
            cout<<"position invalid";
            return;
        }
        temp=temp->next;
    }
    iptr->next=temp->next;
    iptr->prev=temp;
    if(temp->next!=NULL){
        temp->next->prev=iptr;
    }
    temp->next=iptr;
}
void deleteatanyindex(Node* &start){
    int pos;
    cout<<"enter position to delete:";
    cin>>pos;
    
    if(start == NULL){
        cout<<"list is empty";
        return;
    }

    if(pos == 0){
        Node* temp = start;
        start = start->next;

        if(start != NULL)
            start->prev = NULL;

        delete temp;
        return;
    }
    Node* nptr=start;
    for(int i=0;i<pos-1;i++){
        if(nptr->next==NULL){
            cout<<"position is invalid";
            return;
        }
        nptr=nptr->next;
    }
    Node* delnode=nptr->next;
    if(delnode==NULL){
        cout<<"invalid positon";
        return;
    }
    nptr->next=delnode->next;
     if(delnode->next != NULL){
        delnode->next->prev = nptr;}

    delete delnode;
}
void traverse(Node* &start){
    Node* temp=start;
    while(temp!=NULL){
        cout<<temp->value<<" ";
        temp=temp->next;
    }
    cout<<"NULL";
}
int main(){
    Node* start = dll();

    traverse(start);

    return 0;
}