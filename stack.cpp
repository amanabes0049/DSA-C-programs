#include <iostream>
using namespace std;
void overflow(){
    cout<<"maximum limit achieved"<<endl;
}
void underflow(){
    cout<<"stack is empty"<<endl;
}
int main(){
    cout<<"1.Push 2.Pop 3.Peek 4.Exit"<<endl;
    int n;
    int choice
    cout<<"enter no. of elements: ";
    cin>>n;
    int stack[n];
    int e;
    int top=-1;
    for(int i=0;i<n;i++){
        cout<<"enter element: ";
        cin>>e;
        if(top<=n-1){
            cin>>stack[i];
        }
        else{
            overflow();
        }
       top+=1;
    }
   for()
}