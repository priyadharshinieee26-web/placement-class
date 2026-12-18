#include <stdio.h>

int main()
{
    int tam, eng, mat, sci, soci;

    scanf("%d %d %d %d %d",
          &tam, &eng, &mat, &sci, &soci);

    printf("%d,%d,%d,%d,%d",
           tam, eng, mat, sci, soci);

    int sum = tam + eng + mat + sci + soci;

    printf("total marks=%d", sum);

    int average = (tam + eng + mat + sci + soci) / 5;

    printf("average=%d", average);

    return 0;
}
