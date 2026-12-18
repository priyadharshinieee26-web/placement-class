#include<stdio.h>

int main(){
    int a,b,gcd;
    scanf("%d %d",&a,&b);

    for(int i=2;i<=a && i<=b;i++){
        if(a%2==0 && b%2==0){
            gcd=i;
        }
    }

    printf("%d",gcd);

    return 0;
}
