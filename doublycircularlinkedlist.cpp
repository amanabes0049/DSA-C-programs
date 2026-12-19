#include <iostream>
using namespace std;

class Node{
public:
   int value;
   Node* prev;
   Node* next;

   Node(int v){
    value = v;
    prev = NULL;
    next = NULL;
   }
};

Node* createnode(int v){
    return new Node(v);
}

// 🔸 Create DCLL
Node* dll(){
    int v,n;
    cout<<"No. of nodes: ";
    cin>>n;

    if(n==0){
       return NULL;
    }

    cout<<"enter "<<1<<" element: ";
    cin>>v;

    Node* start = createnode(v);
    Node* temp = start;

    for(int i=1;i<n;i++){
        cout<<"enter "<<(i+1)<<" element: ";
        cin>>v;

        Node* nptr = createnode(v);

        temp->next = nptr;
        nptr->prev = temp;
        temp = temp->next;
    }

    // 🔴 Make circular
    temp->next = start;
    start->prev = temp;

    return start;
}
🔹 Insert at Beginning
void insertbeg(Node* &start){
    int v;
    cout<<"enter new no. at beg: ";
    cin>>v;

    Node* nptr = createnode(v);

    if(start==NULL){
        nptr->next = nptr;
        nptr->prev = nptr;
        start = nptr;
        return;
    }

    Node* last = start->prev;

    nptr->next = start;
    nptr->prev = last;

    last->next = nptr;
    start->prev = nptr;

    start = nptr;
}
🔹 Insert at End
void insertend(Node* &start){
    int v;
    cout<<"enter no. to insert at end: ";
    cin>>v;

    Node* lptr = createnode(v);

    if(start==NULL){
        lptr->next = lptr;
        lptr->prev = lptr;
        start = lptr;
        return;
    }

    Node* last = start->prev;

    lptr->next = start;
    lptr->prev = last;

    last->next = lptr;
    start->prev = lptr;
}
🔹 Delete from Beginning
void deletebeg(Node* &start){

    if(start==NULL){
        cout<<"list is empty";
        return;
    }

    // Only one node
    if(start->next == start){
        delete start;
        start = NULL;
        return;
    }

    Node* last = start->prev;
    Node* temp = start;

    start = start->next;

    start->prev = last;
    last->next = start;

    delete temp;
}
🔹 Delete from End
void deleteend(Node* &start){

    if(start==NULL){
        cout<<"list is empty";
        return;
    }

    // Only one node
    if(start->next == start){
        delete start;
        start = NULL;
        return;
    }

    Node* last = start->prev;
    Node* newLast = last->prev;

    newLast->next = start;
    start->prev = newLast;

    delete last;
}
🔹 Insert at Any Index
void insertatanyindex(Node* &start){
    int v,pos;
    cout<<"enter value and position: ";
    cin>>v>>pos;

    if(pos==0){
        insertbeg(start);
        return;
    }

    Node* temp = start;

    for(int i=0;i<pos-1;i++){
        temp = temp->next;

        if(temp == start){
            cout<<"invalid position";
            return;
        }
    }

    Node* iptr = createnode(v);

    iptr->next = temp->next;
    iptr->prev = temp;

    temp->next->prev = iptr;
    temp->next = iptr;
}



void deleteatanyindex(Node* &start){
    int pos;
    cout<<"enter position to delete: ";
    cin>>pos;

    if(start == NULL){
        cout<<"list is empty";
        return;
    }

    // 🔸 Delete first node
    if(pos == 0){
        // only one node
        if(start->next == start){
            delete start;
            start = NULL;
            return;
        }

        Node* last = start->prev;
        Node* temp = start;

        start = start->next;

        start->prev = last;
        last->next = start;

        delete temp;
        return;
    }

    // 🔸 Move to (pos-1)
    Node* temp = start;

    for(int i=0; i<pos-1; i++){
        temp = temp->next;

        if(temp->next == start){   // reached end → invalid
            cout<<"invalid position";
            return;
        }
    }

    // 🔸 Node to delete
    Node* delnode = temp->next;

    if(delnode == start){   // safety check
        cout<<"invalid position";
        return;
    }

    // 🔸 Re-link
    temp->next = delnode->next;
    delnode->next->prev = temp;

    delete delnode;
}

void traverse(Node* start){
    if(start == NULL){
        cout<<"NULL\n";
        return;
    }

    Node* temp = start;

    do{
        cout<<temp->value<<" ";
        temp = temp->next;
    }while(temp != start);

    cout<<"(back to start)\n";
}
🔹 Main
int main(){
    Node* start = dll();

    traverse(start);

    insertbeg(start);
    traverse(start);

    insertend(start);
    traverse(start);

    insertatanyindex(start);
    traverse(start);

    deletebeg(start);
    traverse(start);

    deleteend(start);
    traverse(start);

    deleteatanyindex(start);
    traverse(start);

    return 0;
}