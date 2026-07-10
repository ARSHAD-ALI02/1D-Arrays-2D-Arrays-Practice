#include <iostream>
using namespace std;
int main(){

    double sales[5];
    double largestSale;
    double sum, average;
      
    for(int index = 0; index < 5; index++){
        cin >> sales[index];
    }

    for(int i = 0; i < 5; i++){
        sum += sales[i];
        average = sum / 10; 
    }
    cout << "Sum: "<<sum <<endl;
    cout << "Average: "<<average <<endl;
     
     int maxindex = 0;
    for(int i = 1 ; i < 5; i++){
        if(sales[maxindex] < sales[i]){
            maxindex += i ;
        }
        largestSale = sales[maxindex];
    }
    cout << "LargestSale: "<< largestSale <<endl;

}