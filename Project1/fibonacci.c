#include <stdio.h>
#include "fibonacci.h" //nho include file header fibonacci.h trung gian, nhung ko duoc phep include fibonacci.c 

unsigned long long get_fibonacci(int n) {

	if (n == 1 || n == 2) {
		return 1;
	}

	unsigned long long so1 = 1;
	unsigned long long so2 = 1;
	unsigned long long fn = 0;

	int i;

	for (i = 3; i <= n; i++) {
		fn = so1 + so2;

		printf("i=[%d], fn=[%llu], so1=[%llu], so2=[%llu]\n", i, fn, so1, so2);

		so1 = so2;
		so2 = fn;
	}

	return fn;
}