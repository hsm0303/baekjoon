#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int T;
	char str[102];
	int sum = 0;

	scanf("%d", &T);
	scanf("%s", str);

	for (int i = 0; i < T; i++) {
		sum += str[i] - '0';
	}

	printf("%d", sum);

	return 0;
}