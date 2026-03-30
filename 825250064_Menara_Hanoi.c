#include <stdio.h>
void h(int n, char a, char b, char c) { if(n>0) { h(n-1,a,c,b); printf("%c->%c\n",a,c); h(n-1,b,a,c); } }
int main() { h(2, 'A', 'B', 'C'); return 0; }