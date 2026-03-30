#include <stdio.h>
struct P { int x, y; };
int main() { struct P p[1]={{1, 2}}; printf("%d %d\n", p[0].x, p[0].y); return 0; }