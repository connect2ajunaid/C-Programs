#include <stdio.h>

int add(int, int);

int main() {
    int n = 20, m = 10, sum;
    sum = add(n, m);
    printf("%d\n", sum);
    return 0;
}

int add(int i, int k) {
    return i + k;
}