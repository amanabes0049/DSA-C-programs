#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int t;
    cout<<"Enter the number of test cases: ";
    cin>>t;
    while(t--){
        int n,x,sum=0;
        cout<<"no. of elements: ";
        cin>>n;
        vector<int> v;
        for(int i=0;i<n;i++){
            cout<<"enter element "<<i+1<<": ";
            cin>>x;
            v.push_back(x);
            sum+=x;
        }
        for(int i=0;i<n;i++){
            cout<<v[i]<<" ";
        }
        sort(v.begin(),v.end());
        int minelement=v[0];
        int maxelement=v[n-1];
        cout<<"max element: "<<maxelement<<endl;
        cout<<"min element: "<<minelement<<endl;
        cout<<"sum of elements: "<<sum<<endl;
        cout<<"average of elements: "<<sum/n<<endl;
    }
}