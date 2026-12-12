#include <iostream>
#include <vector>
using namespace std;
//Brute force approach;
//  vector<int> pairsum(vector<int> num,int target){
//      vector<int> ans;
//      int n=num.size();
//      for(int i=0;i<n;i++){
//          for(int j=i+1;j<n;j++){
//              if(num[i]+num[j]==target){
//                 ans.push_back(i);
//                  ans.push_back(j);
//                  return ans;
//              }
//          }
//      }
//      return ans;
//  }

//Optimized approach
// void ps(vector<int> num,int target){
//     int n=num.size();
//     int i=0,j=n-1;
//     while(i<j){
//         int pas=num[i]+num[j];
//         if(pas>target){
//             j--;
//         }
//         else if(pas<target){
//             i++;
//         }
//         else if(pas==target){
//             cout<<i<<" "<<j;
//             break;
//         }
//     }
    
// }
// int main(){
//      vector<int> array;
//       int m;
//      cout<<"no. of elements: ";
//      cin>>m;
//      int e;
//      for(int i=0;i<m;i++){
//          cout<<"enter "<<(i+1)<<" element:";
//          cin>>e;
//         array.push_back(e);
//     }
//     for(int i=0;i<m;i++){
//         cout<<array[i]<<" ";
//    }
//     cout<<endl;
//     int t;
//     cout<<"enter target element: ";
//     cin>>t;
//     cout<<"pair elemental index: ";
// //      vector<int> p=pairsum(array,t);
// //      cout<<p[0]<<" "<<p[1];
//     ps(array,t);
//     return 0;
//  }

