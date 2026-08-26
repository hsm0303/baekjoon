#include <iostream>
using namespace std;

int PAD(int result) {
	while (result % 3 != 0)
		result += 10;
	return result / 3;
}

int main() {
	char arr[13];
	int sum = 0;
	int store, result;

	for (int i = 0; i < 13; i++) {
		char c;
		cin >> c;
		arr[i] = c;
	}

	for (int i = 0; i < 13; i++) {
		if (arr[i] == '*') {
			store = i;
			continue;
		}
		
		int n = arr[i] - 48;

		if (i % 2 == 0)
			sum += n;
		else
			sum += n * 3;	
	}

	if (store % 2 == 0) {
		if (sum % 10 == 0)
			result = 0;
		else
			result = 10 - (sum % 10);
	}
	else {
		if (sum % 10 == 0)
			result = 0;
		else
			result = PAD(10 - (sum % 10));
	}
	

	cout << result;
	
	return 0;
}