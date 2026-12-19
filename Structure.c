#include<stdio.h>
struct student{
    int rollno;
    float marks;
    char grade;
};
int main(){
    struct student s1={3036,59,'k'};
    printf("%d\n",s1.rollno);
    printf("%f\n",s1.marks);
    printf("%c\n",s1.grade);
    return 0;
}
