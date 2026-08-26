#include <iostream>
#include <vector>
#include <cctype>
#include <string>
using namespace std;

int is_digit(vector<string>& arr) {
	int temp, result;	
	
	for (int i = 0; i < 3; i++) {
		string X = arr[i];
		char x = X[0];

		if (!isdigit(x))
			continue;
		else {
			result = i;
			temp = stoi(arr[i]);
			break;
		}
	}

	return temp + (3 - result);
}

int main() {
	vector<string> arr;

	for (int i = 0; i < 3; i++) {
		string c;
		cin >> c;
		arr.push_back(c);
	}

	int Result = is_digit(arr);

	if (Result % 3 == 0 && Result % 5 == 0)
		cout << "FizzBuzz";
	else if (Result % 3 == 0)
		cout << "Fizz";
	else if (Result % 5 == 0)
		cout << "Buzz";
	else
		cout << Result;

	return 0;
}