#include <iostream>
#include <cstring>
using namespace std;
void uppercase(char array[],int n){
    for(int i=0;i<n;i++){
        char c=array[i];
        if(c>='A' && c<='Z'){
            continue;
        }
        else{
            array[i]=c-'a'+'A';
        }
    }
}
void reverse(char array[],int m){
    int start=0,end=m-1;
    while(start<end){
        char temp=array[start];
        array[start]=array[end];
        array[end]=temp;
        start++;
        end--;
    }
}
bool validpalindrome(char array[],int n){
    int s=0,e=n-1;
    while(s<e){
        if(array[s]!=array[e]){
            return false;
            break;
        }
            s++;
            e--;
        
    }
    return true;
}
int main(){
    char array[]="racecar";
    uppercase(array,strlen(array));
    cout<<array<<endl;
    reverse(array,strlen(array));
    cout<<"Reverse: ";
    cout<<array<<endl;
    cout<<validpalindrome(array,strlen(array));
    return 0;
}