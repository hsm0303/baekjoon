#include <iostream>
#include <vector>
using namespace std;

int main() {
	int T;
	cin >> T;
	
	for (int i = 0; i < T; i++) {
		int k, n;
		vector<int> arr = { 1,2,3,4,5,6,7,8,9,10,11,12,13,14 };

		cin >> k;
		cin >> n;

		if (k == 0)
			cout << n << endl;
		else {
			for (int floor = 1; floor <= k; floor++) {
				int sum = 0;
				for (int unit = 1; unit <= n; unit++) {
					sum += arr[unit - 1];
					arr[unit - 1] = sum;
				}
			}
			cout << arr[n - 1] << endl;
		}
	}
	return 0;
}