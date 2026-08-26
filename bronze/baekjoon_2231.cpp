#include <iostream>
using namespace std;

int main() {
	int N;
	cin >> N;

	for (int n = 1; n < N; n++) {
		int sum = n;
		int tmp = n;
		while (tmp != 0) {
			int x;
			x = tmp % 10;
			sum += x;
			tmp /= 10;
		}
		if (sum == N) {
			cout << n << endl;
			return 0;
		}
	}
	cout << 0 << endl;
	return 0;
}