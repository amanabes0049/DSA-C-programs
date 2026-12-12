#include <iostream>
#include <vector>
using namespace std;
void vectoranalyzer(vector<int> v){
   int sum=0;
   for(int i=0;i<v.size();i++){
        sum+=v[i];
   }
   cout<<sum;
   cout<<endl;
   int b=v.size();
   int avg=sum/b;
   cout<<avg;
}
int main(){
    vector<int> vec;
    int n, element;
    cout << "Enter number of elements: ";
    cin >> n;
    cout << "Enter elements: ";
    for(int i=0; i<n; i++){
        cin >> element;
        vec.push_back(element);
    }
    cout << "Sum and average of vector: " ;
    vectoranalyzer(vec);
    return 0;
}