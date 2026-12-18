#include<stdio.h>

int main(){
    int a[6]={14,21,8,77,21,-11};
    smallest=a[0],largest=a[0];

    for(int i=1;i<=5;i++){
        if(a[i]<smallest){
            printf("smallest=%d",a[i]);
        }

        if(a[i]>largest){
            printf("largest=%d",a[i]);
        }
    }

    return 0;
}
