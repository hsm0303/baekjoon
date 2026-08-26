#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int arr[10] = { 0 };
	int A, B, C;
	int sum;

	scanf("%d", &A);
	scanf("%d", &B);
	scanf("%d", &C);

	sum = A * B * C;

	while (sum > 0) {
		int rest = sum % 10;
		arr[rest]++;
		sum /= 10;
	}

	for (int i = 0; i < 10; i++)
		printf("%d\n", arr[i]);

	return 0;
}