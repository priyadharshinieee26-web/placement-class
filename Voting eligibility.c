#include <stdio.h>

int main()
{
    int age, voterid;

    scanf("%d %d", &age, &voterid);

    if(age>=18)
    {
        if(voterid==1)
        {
            printf("eligible");
        }
        else
        {
            printf("not eligible");
        }
    }
    else
    {
        printf("under eligible");
    }

    return 0;
}
