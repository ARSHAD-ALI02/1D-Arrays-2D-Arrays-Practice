#include <iostream>
using namespace std;

void userInput(int rows,int cols){
     
    cout << "Enter " << rows * cols << " Element: " ;
    int matrix[100][100];
       for(int i = 0; i < rows; i++){
          for(int j = 0; j < cols ; j++){
              cin >> matrix[i][j];
          }
       }
    
     for(int i = 0; i < rows; i++){
          for(int j = 0; j < cols ; j++){
              cout << matrix[i][j] << " ";
          }
          cout <<endl;
     }

}
int main(){

    int rows, cols;

    cout << "Enter Rows and Colums: ";
    cin >> rows >> cols;
    
    userInput(rows, cols);

}