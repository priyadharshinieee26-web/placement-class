#include<stdio.h>

int main(){
    int n=4,count=0;

    if(n==2||n==3){
        printf("prime number");
    }
    else{
        for(int i=2;i<n;i++){
            if(n%i==0){
                count++;
                break;
            }
        }
    }

    if(count==0){
        printf("prime number");
    }
    else{
        printf("not a prime number");
    }
}
