#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	char str[100];
	int arr[26];

	for (int i = 0; i < 26; i++)
		arr[i] = -1;

	scanf("%s", str);

	for (int i = 0; str[i] != '\0'; i++) {
		int index = str[i] - 'a';
		if (arr[index] == -1) {
			arr[index] = i;
		}
	}

	for (int i = 0; i < 26; i++)
		printf("%d ", arr[i]);

	return 0;
}