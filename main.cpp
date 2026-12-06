 #include <iostream>
using namespace std;

int main() {
	int n;
	cout << "Enter a number: ";
	cin >> n;

	bool isPrime = true;

	// 0 and 1 are NOT prime numbers
	if (n <= 1) {
		isPrime = false;
	} else {
		// Check from 2 to square root of n
		for (int i = 2; i * i <= n; i++) {
			if (n % i == 0) {
				isPrime = false;
				break;
			}
		}
	}

	if (isPrime) {
		cout << n << " is a PRIME number." << endl;
	} else {
		cout << n << " is NOT a prime number." << endl;
	}

	return 0;
}
