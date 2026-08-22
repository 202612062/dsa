#include<iostream>

int main() {

	int n;
	std::cin >> n;

	int arr[n], count=0, missing_number;

	for(int i=0; i<n-1; i++){
		std::cin >> arr[i];
		count += arr[i];
	}
	
	missing_number= (n*(n+1))/2 - count;

	std::cout << "\nMissing number is: " << missing_number;
	

	return 0;
}

