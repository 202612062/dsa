#include<iostream>

int fibonacci_series(int n, int current, int next) {
	
	if(n==0) return n;

	std::cout << current << " ";	

	return fibonacci_series(n-1, current+next, current+next+1);
}

int main() {

	int n=8;
	// std::cin >> n;

	// fibonacci_series(n, 0, 1);
	int current =2;

	for (int previous_2 = current -2, previous = current -1, i=0; i<n; i++) {
		current = previous_2 + previous;
		std::cout << current << " ";
		previous_2 = previous;
		previous = current;
		current++;	
	}
	return 0;
}
