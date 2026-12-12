#include <iostream>
using namespace std;
int main(){
    int rows, cols;
    cout << "Enter number of rows: ";
    cin >> rows;
    cout << "Enter number of columns: ";
    cin >> cols;

    int arr[rows][cols];

    // Input elements
    cout << "Enter elements of the array:" << endl;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cin >> arr[i][j];
        }
    }

    // Display elements
    cout << "The elements of the array are:" << endl;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
    int largest = arr[0][0];
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(arr[i][j]>largest){
                largest = arr[i][j];
            }
        }
    }
    cout<<"Largest element in the array is: "<<largest<<endl;
    int smallest = arr[0][0];
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            if(arr[i][j]<smallest){
                smallest = arr[i][j];
            }
        }
    }
    cout<<"Smallest element in the array is: "<<smallest<<endl;
    return 0;

    
}