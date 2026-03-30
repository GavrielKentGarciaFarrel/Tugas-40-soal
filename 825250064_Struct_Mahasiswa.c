#include <stdio.h>
struct M { char n[10]; int u; };
int main() { struct M m={"Budi", 20}; printf("%s, %d\n", m.n, m.u); return 0; }