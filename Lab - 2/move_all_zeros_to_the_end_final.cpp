#include<iostream>

int main () {

	int n;
	std::cin >> n;

	int arr[n];
	for (int i=0; i<n; i++) {
		std::cin >> arr[i];
	}

	int temp;
	for (int i=0; i<n; i++) {
		if(arr[i] != 0) {
			for (int j=0; j< n; j++) {
				temp = arr[i];
				arr[i] = arr[j];
				arr[j] = temp;
			}
		}
	}

	for(int i=0; i<n; i++){
		std::cout << arr[i] << " ";
	}

	return 0;
}
