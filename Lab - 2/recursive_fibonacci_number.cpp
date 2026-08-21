#include<iostream>

int main() {
	int n, current;
	std::cin >> n;

	if (n==0) std::cout << 0;
	else {
		for (int previous_2 = 0, previous = 1, i=0; i<n-1; i++) {
			// std::cout << previous_2 << " ";
			current = previous_2 + previous;
			previous_2 = previous;
			previous = current;	
		}
	}

	std::cout << current;
	return 0;
}
