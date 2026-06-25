#include <stdio.h>
#include "fibonacci.h"  //nho include file header fibonacci.h trung gian, nhung ko duoc phep include fibonacci.c 

int main() {
	int n;

	printf("Nhap mot so n sao cho 1<=n<=100: ");
	scanf("%d", &n);

	while ((n < 1 || n > 100)) {
		printf("1<= n <=100 va la so nguyen. Nhap lai: ");
		scanf("%d", &n);
	}

	unsigned long long fib = get_fibonacci(n);

	printf("So Fibonacci thu %d la: %llu\n", n, fib);
}