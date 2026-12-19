#include<stdio.h>
int main(){
    int *p,*q,*r;
    int a=2,b=5,c;
    p=&a;
    q=&b;
    c=a;
    r=&c;
    *p=*q;
    *q=*r;
    printf("a=%d",*p);
    printf("b=%d",*q);
    return 0;
}
