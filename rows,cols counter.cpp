#include <iostream>
using namespace std;
int main(){

   int matrix[3][5];
   int r = 0 , c = 0;
   
   cout << "Enter The element: ";
   
   for(int i = 0; i < 3; i++){
   	c++;
   	for(int j = 0; j < 5; j++){
   		cin >> matrix[i][j];
	   }
	   r++;
   }
   
   for(int i = 0; i < 3; i++){
   	for(int j = 0; j < 5; j++){
   		c++;
   		cout << matrix[i][j];
	   }
    }
    
   cout << "Number OF rows: "<< r <<endl;
   cout << "Number OF Cols: "<< c <<endl;
     
}
