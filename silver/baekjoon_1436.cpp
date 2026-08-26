#include <iostream>
#include <string>
using namespace std;

int find_666(int N) {
	int n = 665;
	int count = 0;

	while (count != N) {
		n++;

		string n1 = to_string(n);

		if (n1.find("666") != string::npos)
			count++;
	}

	return n;
}

int main() {
	int N;
	
	cin >> N;

	cout << find_666(N);

	return 0;
}