#include <stdio.h>
int main() { int n=7, p=1; for(int i=2; i<n; i++) if(n%i==0) p=0; printf(p?"Prima\n":"Bukan\n"); return 0; }