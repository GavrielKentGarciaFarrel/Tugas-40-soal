#include <stdio.h>
int s(int m, int n) { return (m<n)? m*m+s(m+1, n) : m*m; }
int main() { printf("%d\n", s(1, 3)); return 0; }