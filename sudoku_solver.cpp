#include <iostream>
using namespace std;

void print_sudoko(int sudoku[9][9]){
    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            cout<<sudoku[i][j]<<" ";
        }
        cout<<endl;
    }
}

bool isSafe(int sudoku[9][9],int row,int col,int digit){
    for(int i=0;i<row;i++){
        if(sudoku[i][col]==digit){
            return false;
        }
    }
    for(int j=0;j<col;j++){
        if(sudoku[row][j]==digit){
            return false;
        }
    }
    int sr=(row/3)*3;
    int sc=(col/3)*3;

    for(int i=sr;i<=sr+2;i++){
       for(int j=sc;j<=sc+2;j++){
          if(sudoku[i][j]==digit){
            return false;
          }
       }
    }
    return true;    
}

bool sudukosolver(int sudoko[9][9],int row,int col){
    if(row==9){
        print_sudoko(sudoko);
        return true;
    }
    int nrow=row;
    int ncol=col+1;

    if(col+1==9){
        nrow=row+1;
        ncol=0;
    }
    if(sudoko[row][col]!=0){
        return sudukosolver(sudoko,nrow,ncol);
    }
    for(int d=1;d<=9;d++){
        if(isSafe(sudoko,row,col,d)){
            sudoko[row][col]=d;
            if(sudukosolver(sudoko,nrow,ncol)){
                return true;
            }
            sudoko[row][col]=0;
        }
    }
    return false;
}
int main(){
    int sudoku[9][9] = {
        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0,8,0,0,7,9}
    };

    if(sudukosolver(sudoku,0,0)){
        cout<<"Sudoku solved successfully!";
       // print_sudoko(sudoku);
    }
    else{
        cout<<"No solution exists!";
    }

    return 0;
}