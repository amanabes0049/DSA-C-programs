#include <iostream>
using namespace std;

class Node{
public:
    int info;
    Node* link;

    Node(int value){
        info = value;
        link = NULL;
    }
};

Node* createnode(int value){
    Node* ptr;
    ptr = new Node(value);
    return ptr;
}

Node* create_sll(){
    int value;
    cin >> value;

    Node *ptr, *nptr, *start;
    ptr = createnode(value);
    start = ptr;

    int n;
    cin >> n;

    while(n == 1){
        cin >> value;
        nptr = createnode(value);
        ptr->link = nptr;
        ptr = nptr;
        cin >> n;
    }

    return start;
}

void traverse(Node* temp){
    while(temp != NULL){
        cout << temp->info << " ";
        temp = temp->link;
    }
}
int count(Node* temp){
    int count = 0;
    while(temp != NULL){
        count++;
        temp = temp->link;
    }
    return count;
}
void insert_end(Node* &start){
    int value;
    cin>>value;
    Node* nptr = createnode(value);
    nptr->link = start;
    start = nptr;
}
void insert_beg(Node* &start){
    int value;
    cin>>value;
    Node* nptr,*temp;
    nptr = createnode(value);
    temp = start;
    while(temp->link != NULL){
        temp = temp->link;
    }
    temp->link = nptr;
}
void delete_beg(Node* &start){
    if(start == NULL){
        cout<<"List is empty"<<endl;
        return ;
    }
    Node* temp = start;
    start = start->link;
    delete temp;
}
void delete_end(Node* &start){
    if(start == NULL){
        cout<<"List is empty"<<endl;
        return ;
    }
    if(start->link == NULL){
        delete start;
        start = NULL;
        return ;
    }
    Node* temp = start;
    while(temp->link->link != NULL){
        temp = temp->link;
    }
    delete temp->link;
    temp->link = NULL;
}
void delete_loc(Node* &start, int loc){
    if(start == NULL){
        cout<<"List is empty"<<endl;
        return;
    }
    if(loc == 1){
        delete_beg(start);
        return;
    }
    Node* temp = start;
    for(int i=1; i<loc-1; i++){
        if(temp->link == NULL){
            cout<<"Location out of bounds"<<endl;
            return;
        }
        temp = temp->link;
    }
    if(temp->link == NULL){
        cout<<"Location out of bounds"<<endl;
        return;
    }
    Node* del = temp->link;
    temp->link = del->link;
    delete del;
}
void reverse(Node* &start){
    Node *prev = NULL, *current = start, *next = NULL;
    while(current != NULL){
        next = current->link;
        current->link = prev;
        prev = current;
        current = next;
    }
    start = prev;
}
int main(){
    Node* start;
    start = create_sll();
    traverse(start);
    insert_beg(start);
    traverse(start);
    insert_end(start);
    traverse(start);
    delete_beg(start);
    traverse(start);
    delete_end(start);
    traverse(start);
    int loc;
    cin >> loc;
    delete_loc(start, loc);
    traverse(start);
    reverse(start);
    traverse(start);
    return 0;
}