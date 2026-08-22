#include<iostream>

int check_prime_number(int n) {
	if (n==2) return true;
	for(int i=2; i<n; i++) {
		if (n%i == 0)
		{
			return false;
		}
	}
	return true;
}

int main() {

	int n;
	std::cin >> n;
	
	for(int i=0, j=2; i<n; j++) {
	       	if(check_prime_number(j)==true) {
			std::cout << j << " ";
			i++;
		}
	}

	return 0;
}
