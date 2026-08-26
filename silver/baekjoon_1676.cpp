#include <iostream>
using namespace std;

int main() {
	int N;
	int TwoCount = 0, FiveCount = 0;

	cin >> N;

	if (N == 0)
		cout << 0;

	for (int x = 1; x <= N; x++) {
		int x1 = x;
		int x2 = x;

		while (x1 % 2 == 0) {
			x1 /= 2;
			TwoCount++;
		}
		while (x2 % 5 == 0) {
			x2 /= 5;
			FiveCount++;
		}
	}

	if (TwoCount > FiveCount)
		cout << FiveCount;
	else if (TwoCount < FiveCount)
		cout << TwoCount;
	
}