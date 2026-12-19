#include<stdio.h>
#include<stdlib.h>
int main(){
    int i=0,sum=0;
    int *p=(int *)malloc(5*sizeof(int));
    for(i;i<=4;i++){
        *(p+i)=i+1;
        printf("%d",*(p+i));
    }
    return 0;
}
