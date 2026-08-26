#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int T, R;
	char S[20];

	scanf("%d", &T);

	for (int i = 0; i < T; i++) {
		scanf("%d", &R);
		scanf("%s", S);
		for (int n = 0; S[n] != '\0'; n++) 
			for (int j = 0; j < R; j++)
				printf("%c", S[n]);
		printf("\n");
	}
	return 0;
}