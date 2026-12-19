#include<stdio.h>
#include<stdlib.h>
int main(){
    int *p=(int *)malloc(5*sizeof(int));
    int i=0;
    for(i;i<=4;i++){
        p[i]=3+i;
        printf("%d",p[i]);
    }
    return 0;
}
