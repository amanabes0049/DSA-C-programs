// #include <iostream>
// using namespace std;

// class node {
// public:
// 	int info;
// 	node* link;

// 	node(int value) {
// 		info = value;
// 		link = NULL;
// 	}
// };

// node* create_node(int a) {
// 	return new node(a);
// }
// node* create_sll() {
// 	int n, value;
// 	cout << "Enter number of nodes: ";
// 	cin >> n;

// 	if (n == 0) return NULL;

// 	cout << "Enter value: ";
// 	cin >> value;
// 	node* start = create_node(value);
// 	node* temp = start;

// 	for (int i = 1; i < n; i++) {
// 		cout << "Enter value: ";
// 		cin >> value;
// 		temp->link = create_node(value);
// 		temp = temp->link;
// 	}

// 	return start;
// }

// void traverse(node* start) {
// 	node* temp = start;
// 	while (temp != NULL) {
// 		cout << temp->info << " -> ";
// 		temp = temp->link;
// 	}
// 	cout << "NULL\n";
// }
// void insert_beg(node* &start1) {
// 	int value;
// 	cout << "Enter value to insert at beginning: ";
// 	cin >> value;

// 	node* nptr = create_node(value);
// 	nptr->link = start1;
// 	start1 = nptr;
// }
// void insert_end(node* &start1) {
// 	int value;
// 	cout << "Enter value to insert at end: ";
// 	cin >> value;

// 	node* nptr = create_node(value);
// 	if (start1 == NULL) {
// 		start1 = nptr;
// 		return;
// 	}

// 	node* temp = start1;
// 	while (temp->link != NULL) {
// 		temp = temp->link;
// 	}

// 	temp->link = nptr;
// }

// int main() {
// 	node* start;
// 	start = create_sll();

// 	cout << "Initial List:\n";
// 	traverse(start);

// 	insert_beg(start);
// 	traverse(start);

// 	insert_end(start);
// 	traverse(start);

// 	return 0;
// }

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
// Node* sll() {
//     int n, v;
//     cout << "No. of nodes: ";
//     cin >> n;

//     if (n == 0) {
//         return NULL;
//     }

//     cout << "Enter 1st value: ";
//     cin >> v;

//     Node* start = createnode(v);
//     Node* temp = start;

//     for (int i = 1; i < n; i++) {
//         cout << "Enter " << i + 1 << " value: ";
//         cin >> v;
//         temp->link = createnode(v);
//         temp = temp->link;
//     }

//     return start;
// }

//circular singly linked list:-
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
void insert_beg(Node* &start){
	Node* nptr;
	int va;
	cout<<"enter first new:";
	cin>>va;
	nptr=createnode(va);
	nptr->link=start;
	start=nptr;
}
void insert_end(Node* &start){
	Node* cptr;
    int vd;
    cin>>vd;
    cptr=createnode(vd);
    if(start==NULL){
        start=cptr;
        return;
    }
    Node* temp=start;
    while(temp->link!=NULL){
        temp=temp->link;
    }
    temp->link=cptr;
}
void deletebeg(Node* &start){
    Node* temp=start;
    if(start==NULL){
        cout<<"list is empty";
        return;
    }
    start=start->link;
    delete temp;
}
void deleteend(Node* &start){
    if(start == NULL){
        cout << "list is empty";
        return;
    }

    // Case: only one node
    if(start->link == NULL){
        delete start;
        start = NULL;
        return;
    }

    Node* temp = start;

    // go to second last node
    while(temp->link->link != NULL){
        temp = temp->link;
    }

    delete temp->link;   // delete last node
    temp->link = NULL;   // fix the link
}
void insertatanyindex(Node* &start){
    Node* temp=start;
    int v,pos;
    cout<<"Enter no.: ";
    cin>>v;
    cout<<endl;
    cout<<"Enter pos: ";
    cin>>pos;
    Node* newnode=createnode(v);
    if(pos==0){
        newnode->link=start;
        start=newnode;
        return;
    }
    for(int i=0;i<pos-1;i++){
        if(temp==NULL){
            cout<<"invalid position";
            return;
        }
        temp=temp->link;
    }
    newnode->link=temp->link;
    temp->link=newnode;
}
void deleteatanyindex(Node* &start){
    Node* temp=start;
    int pos;
    cout<<"enter position to delete: ";
    cin>>pos;
    if(start==NULL){
        cout<<"nothing to delete.";
        return;
    }
    for(int i=0;i<pos-1;i++){
      if(temp->link==NULL){
        cout<<"position is invalid.";
        return;
      }
        while(temp!=NULL){
            temp=temp->link;
        }
    }
    Node* delnode=temp->link;
    if(delnode==NULL){
        cout<<"position is invalid";
    }
    temp->link=delnode->link;
}
void traverse(Node* start){
    Node* temp=start;
    while(temp!=NULL){
        cout<<temp->info<<" ";
        temp=temp->link;
    }
}
// circular

void traversc(Node* &start){
    Node* temp=start;
    do{
       cout<<temp->info;
       temp=temp->link;
    }while(temp!=start);
}

void insertbegcl(Node* &start){
    Node* temp=start;
    int v;
    cout<<"enter element in begin: ";
    cin>>v;
    Node* begnode=createnode(v);
    begnode->link=start;
    while(temp!=NULL){
        temp=temp->link;
    }
   temp->link=begnode;
}
void insertendcl(Node* &start){
    int v;
    cout<<"element to insert at end: ";
    cin>>v;
    Node* endnode=createnode(v);
    Node* temp=start;
    while(temp!=NULL){
        temp=temp->link;
    }
    temp->link=endnode;
    endnode->link=start;
}
int main(){
	Node* start;
	start=sll();
    traverse(start);
    //insert_beg(start);
    cout<<endl;
    cout<<"after delteting from beginning: ";
    deletebeg(start);
    cout<<endl;
    traverse(start);
    cout<<endl;
    cout<<"after deleting from end: ";
    deleteend(start);
    cout<<endl;
    traverse(start);
    //cout<<"enter value to insert at end: ";
   // insert_end(start);
	return 0;
}