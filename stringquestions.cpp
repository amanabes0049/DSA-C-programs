#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
// void lowercasevowels(string str){
//     int countlv=0;
//     for(int i=0;i<str.length();i++){
//         if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u'){
//             countlv++;
//         }
//     }
//     cout<<"Lowercase Vowels: "<<countlv<<endl;
// }

bool firstswapsame(string s1,string s2){
   int n=s2.length();
   char temp=s2[0];
   s2[0]=s2[n-1];
   s2[n-1]=temp;
   for(int i=0;i<n;i++){
       if(s1[i]!=s2[i]){
        return false;
       }
   }
   return true;
}
int main(){
    string s1="kanb";
    string s2="iank";
    cout<<"YES (1) OR NO (0): "<<firstswapsame(s1,s2)<<endl;
    //lowercasevowels(s);
    return 0;
}