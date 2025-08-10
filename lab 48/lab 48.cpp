#include<iostream>
using namespace std;
int main() {
	int arr[5];
	int max1=0, max2=0;
	for (int i = 0; i < 5; i++) {
		cout << "input 5 element in array [" << i << "]:" << endl;
		cin >> arr[i];
	}
	
	
	for (int i = 0; i < 5; i++) {
		if (arr[i] > max1) {
			max1 = max2;
			max1 = arr[i];
		}
		
	}
	
	cout << "the sec largest is" << max2 << endl;
}
