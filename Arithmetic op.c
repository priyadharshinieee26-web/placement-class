#include <stdio.h>

int main()
{
    int a, b;

    scanf("%d %d", &a, &b);

    printf("%d,%d", a, b);

    int sum = a + b;
    int sub = a - b;
    int mult = a * b;
    int div = a / b;
    int mod = a % b;

    printf("sum=%d, sub=%d, mult=%d, div=%d, mod=%d",
           a+b, a-b, a*b, a/b, a%b);

    return 0;
}
