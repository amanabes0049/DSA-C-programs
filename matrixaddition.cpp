#include <iostream>
using namespace std;
int main(){
    int r1, c1, r2, c2;
    cout << "Enter number of rows for first matrix: ";
    cin >> r1;
    cout << "Enter number of columns for first matrix: ";
    cin >> c1;
    cout << "Enter number of rows for second matrix: ";
    cin >> r2;
    cout << "Enter number of columns for second matrix: ";
    cin >> c2;
    if(r1 != r2 || c1 != c2){
        cout << "Error: Matrices dimensions do not match for addition." << endl;
        return 1;
    }
    int matrix1[r1][c1], matrix2[r2][c2], sumMatrix[r1][c1];
    cout << "Enter elements of first matrix:" << endl;
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c1; j++){
            cin >> matrix1[i][j];
        }
    }
    cout << "Enter elements of second matrix:" << endl;
    for(int i = 0; i < r2; i++){
        for(int j = 0; j < c2; j++){
            cin >> matrix2[i][j];
        }
    }
    // Adding the two matrices
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c1; j++){
            sumMatrix[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
    cout << "Sum of the two matrices is:" << endl;
    for(int i = 0; i < r1; i++){
        for(int j = 0; j < c1; j++){
            cout << sumMatrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}
    