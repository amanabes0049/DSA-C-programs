#include <iostream>
using namespace std;
class Queue{
    int* arr;
    int capacity;
    int currsize; 
    int f,r;
    public:
     Queue(int capacity){
        this->capacity=capacity;
        arr=new int[capacity];
        currsize=0;
        f=0;
        r=-1;
     }
     void push(int n){
      if(capacity==currsize){
         cout<<"Queue is full";
         return;
      }
      r=(r+1)%capacity;
      arr[r]=n;
      currsize++;
     }
     void pop(){
      if (empty())
      {
         cout<<"Queue is empty";
         return;
      }
      f=(f+1)%capacity;
      currsize--;
     }
     void front(){
      cout<<arr[f]<<" ";
     }
     bool empty(){
       if(currsize==0){
         return true;
       }
       else{
         return false;
       }
     }
};
int main(){
  int c;
  cout<<"Enter Capacity : ";
  cin>>c;
  Queue q(c);
  q.push(1);
  q.push(2);
  q.push(3);
  q.push(4);
  cout<<"Before : "<<endl;
  while (!q.empty())
  {
   q.front();
   cout<<" ";
   break;
  }
  q.pop();
  q.push(5);
  cout<<"After : "<<endl;
  while(!q.empty()){
   q.front();
   cout<<" ";
   break;
  }
  return 0;
}