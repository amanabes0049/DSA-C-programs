void insertionatendusingtail(Node* start,Node* tail){
    int v;
    cout<<"enter value to insert at end";
    cin>>v;
    Node* eptr=creatnode(v);
    if(start==NULL){
        start=tail=eptr;
        return;;
    }
    tail->link=eptr;
    tail=eptr;
}
void insertaftervalue(Node* start){
    int key,v;
    cout<<"enter value to insert:";
    cin>>v;
    cout<<endl;
    cout<<"enter key to add:";
    cin>>key;
    Node* eptr=creatnode(v);
    Node* temp=start;
    while(temp!=NULL && temp->info!=key){
        temp=temp->link;
    }
    eptr->link=temp->link;
    temp->link=eptr;
}
void deletionatendusingtail(Node* start,Node* tail){
    if(start==NULL){
        cout<<"list is empty";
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
    Node* delnode=temp->link;
    temp->link=delnode->link;
    delete delnode;
}
void deleteaftevalue(Node* start,Node* tail){
    int key;
    cout<<"enter value which is before the deletion value:";
    cin>>key;
    if(start==NULL){
        cout<<"list is empty";
        return;
    }
    if(start==tail){
       delete start;
       start=tail=NULL;
       return;
    }
    Node* temp=start;
    while(temp!=NULL && temp->info!=key){
        temp=temp->link;
    }
   Node* delnode=temp->link;
   if(delnode==NULL){
    cout<<"nothing to delete:";
    return;
   }
   temp->link=delnode->link;
   delete delnode;
}