void insertionatendusingtail(Node* start,Node* tail){
    int v;
    cout<<"enter node to add at end:";
    cin>>v;
    Node* nptr=creatnode(v);
    if(start==NULL){
        start=tail=nptr;
        return;
    }
    if(start==tail){
        start->next=nptr;
        nptr->prev=start;
        return;
    }
    tail->next=nptr;
    nptr->prev=tail;
    tail=nptr;
}
void insertionaftergivingkey(Node* start){
    int key;
    cout<<"enter value before the value to insert:";
    cin>>key;
    int v;
    cout<<"enter value:";
    cin>>v;
    Node* nptr=createnode(v);
    if(start==NULL){
        start=nptr;
        return;
    }
    if(start->next==NULL && start->info==key){
        start->next=nptr;
        nptr->prev=start;
    }
    Node* temp=start;
    while(temp!=NULL && temp->info!=key){
        temp=temp->link;
    }
    nptr->link=temp->link;
    temp->link->prev=nptr;
    temp->link=nptr;
    nptr->prev=temp;
}
void deletionatendusingtail(Node* tail,Node* start){
    if(start==NULL){
        cout<<"empty";
        return;
    }
    if(start==tail){
        delete start;
        start=tail=NULL;
        return;
    }
    Node* temp=start;
    while(temp->link!=tail){
        temp=temp->link;
    }
    delete tail;
    tail=temp;
    tail->next=NULL;
}
void deletionaftersomevalue(Node* start){
    int key;
    cout<<"enter value before the value to insert:";
    cin>>key;
    Node* temp=start;
    if(start==NULL){
        cout<<"empty";
        return;
    }
    while(temp!=NULL && temp->info!=key){
        temp=temp->link;
    }
    Node* delnode=temp->link;
    if(delnode==NULL){
        cout<<"nothing to delete";
        return;
    }
    temp->link=delnode->link;
    delnode->link->prev=temp;
    delete delnode;
}