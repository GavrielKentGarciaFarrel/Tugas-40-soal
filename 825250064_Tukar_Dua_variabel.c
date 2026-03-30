#include <stdio.h>
int main() { int a=1, b=2, t; t=a; a=b; b=t; printf("a=%d, b=%d\n", a, b); return 0; }