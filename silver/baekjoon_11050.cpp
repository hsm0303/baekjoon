#include <iostream>
using namespace std;

int main() {
	int N, K;
	int n = 1, k = 1, m = 1;
	
	cin >> N >> K;

	for (int i = 1; i <= N; i++) {
		n *= i;
	}

	for (int i = 1; i <= K; i++) {
		k *= i;
	}

	for (int i = 1; i <= N - K; i++) {
		m *= i;
	}

	cout << n / (k * m);

	return 0;
}