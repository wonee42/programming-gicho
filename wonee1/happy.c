#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
	int n;

	do {
		printf("자연수 : ");
		scanf("%d", &n);
	} while (n < 1);

	printf("%d의 약수: ", n);

	for (int i = 1; i <= n; i++) {
		if (n % i == 0) {   // 나눠떨어지면
			printf("%d ", i);
		}
	}

	return 0;
}