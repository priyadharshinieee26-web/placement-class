#include<stdio.h>
int main(){
    int a[6]={41,21,8,77,21,-1};
    int sum=0, sum1=0;

    for(int i=0;i<=5;i++){
        if(a[i]%2==0){
            sum=sum+a[i];
        }
        if(a[i]%2!=0){
            sum1=sum1+a[i];
        }
    }

    printf("sum of even=%d\n",sum);
    printf("sum of odd=%d",sum1);

    return 0;
}
