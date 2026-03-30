#include <stdio.h>
int main() { int a[]={1,5,3}; int m=a[0]; if(a[1]>m) m=a[1]; if(a[2]>m) m=a[2]; printf("Max: %d\n", m); return 0; }