#include <iostream>
#include <vector>
using namespace std;

int main() {
	int K;
	int sum = 0;
	vector <int> arr;

	cin >> K;

	for (int i = 0; i < K; i++) {
		int x;
		
		cin >> x;

		if (x == 0)
			arr.pop_back();
		else
			arr.push_back(x);
	}

	for (int x : arr)
		sum += x;

	cout << sum;

	return 0;
}