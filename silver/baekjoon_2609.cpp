#include <iostream>
#include <vector>
using namespace std;

int main() {
	int N, M, min;
	int GCD = 1, LCM = 1;
	int n = 2;
	vector<int> arr;

	cin >> N >> M;

	if (N > M)
		min = M;
	else
		min = N;

	while (n <= min) {
		if (N % n == 0 && M % n == 0) {
			arr.push_back(n);
			N /= n;
			M /= n;
			n = 2;
		}
		else {
			n++;
		}
	}

	for (int i = 0; i < arr.size(); i++) {
		GCD *= arr[i];
		LCM *= arr[i];
	}

	LCM *= N * M;

	cout << GCD << endl;
	cout << LCM << endl;

	return 0;
}