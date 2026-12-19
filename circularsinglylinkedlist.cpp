
#include <iostream>
using namespace std;
class Node{
 public:
 int info;
 Node* link;
 Node(int val){
	info=val;
	link=NULL;
 }
};
Node* createnode(int val){
	Node* ptr;
	ptr=new Node(val);
	return ptr;
}
Node* cll(){
    Node* start;
    int v,n;
    cout<<"no. of nodes: ";
    cin>>n;
    if(n==0){
        return NULL;
    }
    cout<<endl;
    cout<<"enter "<<1<<"element: ";
    cin>>v;
    start=createnode(v);
    Node* temp=start;
    Node* nptr;
    for(int i=1;i<n;i++){
        cout<<"enter "<<(i+1)<<"element: ";
        cin>>v;
        nptr=createnode(v);
        temp->link=nptr;
        temp=temp->link;
    }
    temp->link=start;
    return start;

}


void insertbegcl(Node* &start){
    Node* temp=start;
    int v;
    cout<<"enter element in begin: ";
    cin>>v;
    Node* begnode=createnode(v);
     while(temp->link != start){
        temp = temp->link;
    }

    begnode->link = start;
    temp->link = begnode;
    start = begnode;
}
void insertendcl(Node* &start){
    int v;
    cout<<"element to insert at end: ";
    cin>>v;
    Node* endnode=createnode(v);
    Node* temp=start;
     while(temp->link != start){
        temp = temp->link;
    }

    temp->link = endnode;
    endnode->link = start;
}
void delebegc(Node* &start){
    if(start == NULL){
        cout << "List empty\n";
        return;
    }

    // only one node
    if(start->link == start){
        delete start;
        start = NULL;
        return;
    }

    Node* temp = start;
    Node* last = start;

    while(last->link != start){
        last = last->link;
    }

    start = start->link;
    last->link = start;
    delete temp;
}

void delete_endc(Node* &start){ 
    if(start == NULL){
        cout << "List empty\n";
        return;
    }

    // only one node
    if(start->link == start){
        delete start;
        start = NULL;
        return;
    }

    Node* temp = start;

    while(temp->link->link != start){
        temp = temp->link;
    }

    Node* delNode = temp->link;
    temp->link = start;
    delete delNode;

}
void insertatanyindex(Node* &start){
    int v,pos;
    cout<<"enter value and position to insert:";
    cin>>v>>pos;
    Node* newnode=createnode(v);
    if(pos==0){
        if(start==NULL){
            newnode->link=newnode;
            start=newnode;
            return;
        }
        Node* temp=start;
        while(temp->link!=start){
            temp=temp->link;
        }
        newnode->link=start;
        temp->link=newnode;
        start=newnode;

    }
    //for pos!=0;
    Node* last=start;
    for(int i=0;i<pos-1;i++){
        if(last->link==start){
            cout<<"positon is invalid";
            return;
        }
        last=last->link;
    }
    newnode->link=last->link;
    last->link=newnode;
}
void deleteatanyindex(Node* &start){
    int pos;
    cout<<"enter position to delete: ";
    cin>>pos;
    if(pos==0){
      if(start==NULL){
        cout<<"list is empty:";
        return ;
      }
      Node* temp=start;
      Node* last=start;
      while(last->link!=start){
        last=last->link;
      }
      start=start->link;
      last->link=start;
      delete temp;
    }
    Node* temp=start;
    for(int i=0;i<pos-1;i++){
        if(temp->link==start){
            cout<<"position invalid:";
            return ;
        }
        temp=temp->link;
    }
    Node* delnode=temp->link;
    temp->link=delnode->link;
    delete delnode;
}
void traversc(Node* &start){
    Node* temp=start;
    do{
       cout<<temp->info;
       temp=temp->link;
    }while(temp!=start);
}
int main(){
    Node* start=cll();
    cout<<"circular linked list: ";
    traversc(start);
    cout<<endl;
    insertbegcl(start);
    cout<<" c1: ";
    traversc(start);
    cout<<endl;
    insertendcl(start);
    cout<<" c2 : ";
    traversc(start);
    return 0;
}