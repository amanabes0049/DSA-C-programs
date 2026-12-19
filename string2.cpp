//#include <iostream>
//using namespace std;
//int main(){
//    char name[20]={'a','m','a','n',' ','b','h','a','d','w','a','l','\0'};
  //  cout<<"name: "<<name<<endl;
    //int count=0;
    //for(int i=0;i<20;i++){
      //  if(name[i]=='a'){
        //    count+=1;
        //}
    //}
    //cout<<"char:"<<count;
    //return 0;
//}

#include<iostream>
#include <cstring>
using namespace std;

int main(){
    char s[50];
    cout<<"enter string:";
    cin.getline(s,50);
    int j=strlen(s);
    cout<<"reverse string:";
    for(int i=j;i>=0;i--){
        cout<<s[i]<<" ";
    }
    return 0;
}