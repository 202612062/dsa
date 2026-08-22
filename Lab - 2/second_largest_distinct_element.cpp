#include<iostream>
#include<climits>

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

	int largest=INT_MIN, second_largest=INT_MIN;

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
	if (second_largest == INT_MIN) std::cout << "\nSecond Largest number is: " << -1;
	else std::cout << "\nSecond Largest number is: " << second_largest;

	return 0;
}
