#include <stdio.h>

int main()
{
    int num;

    scanf("%d", &num);

    if(num%3==0 && num%5==0)
    {
        printf("div by both 3 and 5");
    }
    else
    {
        printf("not divisible");
    }

    return 0;
}
