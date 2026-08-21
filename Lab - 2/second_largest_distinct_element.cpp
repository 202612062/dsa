#include<iostream>

int main() {

	int n;
	std::cin >> n;

	int arr[n];
	for(int i=0; i<n; i++) {
		std::cin >> arr[i];
	}

	for(int i=0; i<n; i++) {
		std::cout << arr[i];
	}

	int largest=-1, second_largest=-1;

	for(int i=0; i<n; i++) {
		
		if(arr[i] > largest) {
			second_largest = largest;
			largest = arr[i]; 
		}

		else if (largest > arr[i] && arr[i] > second_largest) {
			second_largest = arr[i];
		}
	}

	std::cout << "\nLargest number is: " << largest;
	std::cout << "\nSecond Largest number is: " << second_largest;

	return 0;
}
