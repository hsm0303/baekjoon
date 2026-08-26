#include <iostream>
using namespace std;

int UnderFive(int N) {
	if (N == 3)
		return 1;
	else if (N == 4)
		return -1;
	else
		return 1;
}

int UpFive(int N) {
	int n = N / 5;

	if (N % 5 == 0)
		return n;
	else {
		N %= 5;

		while (n != -1) {
			if (N % 3 == 0) {
				int k = N / 3;
				return n + k;
			}
			else {
				n--;
				N += 5;
			}
		}

		return -1;
	}
}

int main() {
	int N;

	cin >> N;

	if (N > 5)
		cout << UpFive(N);
	else
		cout << UnderFive(N);

	return 0;
}