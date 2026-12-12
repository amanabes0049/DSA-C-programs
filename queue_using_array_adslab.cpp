#include <iostream>
#define SIZE 10
using namespace std;
class Queue
{
    public:
    int* data=new int[10];
    int front,rear;
    void initialize(){
        front=rear=-1;
    }
    bool isempty(){
        return front==-1;
    }
    bool isfull(){
        return rear==SIZE-1;
    }
    void enqueue(int info){
        if(rear==SIZE-1){
            cout<<"Queue is full"<<endl;
            return;

        }
        if(front==-1){
            front=front+1;
        }
        rear=rear+1;
        data[rear]=info;
    }
  int dequeue(){
    int item;
    if(front == -1){
        cout<<"Queue is empty"<<endl;
        return -1;
    }
    item=data[front];
    if(front==rear){
        front=rear=-1;
    }
    else{
        front=front+1;
    }
    return item;
  }
 void traverse(){
   if(isempty()){
    cout<<"Queue is empty"<<endl;
    return;
   }
   for(int i=front;i<=rear;i++){
    cout<<data[i]<<" ";
   }
   cout<<endl;
 }
};

int main(){
    Queue q;
    q.initialize();
    int ch,info;
    do{
        cout<<"1.Enqueue"<<endl;
        cout<<"2.Dequeue"<<endl;
        cout<<"3.traverse"<<endl;
        cout<<"4.isempty"<<endl;
        cout<<"5.isfull"<<endl;
        cout<<"6.Exit"<<endl;
        cout<<"Enter your choice: ";
        cin>>ch;
        switch (ch)
        {
        case 1:
            cout<<"Enter info: ";
            cin>>info;
            q.enqueue(info);
            cout<<"Front="<<q.front<<", rear="<<q.rear<<endl;
            break;
        case 2:
           info=q.dequeue();
           if(info !=-1){
            cout<<"Removed element: "<<info;
            cout<<"Front="<<q.front<<", rear="<<q.rear<<endl;
            break;
           }
        case 3:
          q.traverse();
          cout<<"Front="<<q.front<<", rear="<<q.rear<<endl;
        case 4:
           cout<<"the queue is "<<(q.isempty()?"empty":"not empty")<<endl;
           break;
        case 5:
         cout<<"the queue is "<<(q.isfull()?"full":"not full")<<endl;
         break;
        case 6:
          cout<<"this code is executed by mr. XYZ with roll number XXX"<<endl;
          break;
        default:
            
            cout<<"invalid choice !try again"<<endl;
        }
    }while(ch!=0);
    return 0;
}