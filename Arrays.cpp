#include <iostream>
using namespace std;
/*int main()
{
	int size = 5;
	int marks[size] = {};
	
	cout << "Enter The Five Numbers: ";
	for(int i = 0; i < size; i++){
		cin >> marks[i] ;
	}
	
	for(int i = 0; i < size; i++){
		cout <<"Showing The Input Number: "<< marks[i] <<endl; ;
	}
	int x;
	cout << "Enter index to show Value: ";
	cin >> x;
	
	cout << "Array: " << marks[x]<<endl;

}

int main(){
	
	int size = 6 ;
	int num[size] = {5,15,22,1,-15,-24};
	
	int smallest = INT_MAX;
	int largest = INT_MIN;
		
	for(int i = 0; i < size; i++){
		if (num[i] < smallest){
			smallest = num[i];
		}
		
		else if(num[i] > largest){
			largest = num[i];
		}
		smallest = min(num[i], smallest);
		largest = max(num[i], largest);	
	}
	
	cout << "Smallest: " << smallest <<endl;
	cout << "Largest: "<< largest <<endl;

}*/

/*linear search
int main(){
	
	int size = 7 ;
	int num[size]= {7,4,2,8,1,2,5};
	int target = 8;
	bool found = false;
	
	for(int i = 0; i < size; i++){
		if(num[i] == target){
			cout << "index: " << i <<" Value: "<< num[i]  <<endl;
			found = true;
		}	
	}
	if(!found){
		cout << "Value Not Found -1 "<<endl; 
	}
   return 0; 		
}

//reverse array

int main(){
	
	int size = 6;
    int num[size] = {78,89,3,6,90,23};
    int start = 0;
    int end = size -1 ;
    
    while(start < end){
    swap(num[start], num[end]);
    start++;
    end--;
    }
	
	for(int i = 0; i < size; i++){
		cout << "Reverse Array: "<< num[i] <<endl;
	}  
}*/
























