#include <iostream>
#include <vector>
using namespace std;

double average(vector<double>& a) {
	double sum = 0;
	for (int x = 0; x < a.size(); x++) {
		sum += a[x];
	}
	sum = sum / a.size();
	return sum;
}

int main() {
	int N;
	vector<double> arr;

	cin >> N;
	
	for (int x = 0; x < N; x++) {
		double n;
		cin >> n;
		arr.push_back(n);
	}

	double max = arr[0];

	for (double x : arr) {
		if (max < x)
			max = x;
	}

	for (int x = 0; x < arr.size(); x++) {
		double i = arr[x];
		i = (i / max) * 100;
		arr[x] = i;
	}

	cout << average(arr);
}