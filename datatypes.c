#include <stdio.h>
#include <stdbool.h>

int main() {
    int a = 25;
    printf("Integer: a = %d\n", a);

    float b = 5.9f;
    printf("Float: b = %.2f\n", b);

    double c = 70.456;
    printf("Double: c = %.3lf\n", c);

    char d = 'A';
    printf("Character: d = %c\n", d);

    bool e = true;
    printf("Boolean: e = %s\n", e ? "true" : "false");

    short f = 32000;
    printf("Short: f = %d\n", f);

    long g = 1234567890L;
    printf("Long: g = %ld\n", g);

    long long h = 123456789012345LL;
    printf("Long long: h = %lld\n", h);

    return 0;
}

