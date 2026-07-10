#include <iostream>
using namespace std;
int main()
{
	int size;
	
	cout << "Enter the Size Of Array: ";
	cin >> size;
	
	int num[size] ;
	int sum = 0;
	int product = 1;
	
	cout << "Enter Numbers For Array: ";
	for(int j = 0; j < size; j++){
		cin >> num[j];
	  sum +=num[j];
	  product *=num[j];
	}
	
	cout << "Sum Of Array: "<< sum <<endl;
	cout << "Product Of Array: "<< product <<endl;

}



























