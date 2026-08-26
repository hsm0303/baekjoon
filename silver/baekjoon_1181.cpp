#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
	int N;
	vector<string> arr;

	cin >> N;

	for (int i = 0; i < N; i++) {
		string n;
		cin >> n;
		arr.push_back(n);
	}

	for (int i = 0; i < 50; i++) {
		for (int j = 0; j < N; j++) {
			if (arr[i].length() == i)
				cout << arr[i] << endl;
		}
	}
}