#include<stdio.h>
int call(int a){

    if(a==1){
        return 1;
    }
    return 1+call(a-1);
}
int main(){
    int k=call(100);
    printf("%d",k);
    return 0;
}
