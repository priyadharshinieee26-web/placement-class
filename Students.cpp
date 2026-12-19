#include<iostream>
#include<string>
using namespace std;
class student{
public:
string name;
char grade;
int rollno;
string display(){
return "hello";
}
};
int main(){
student s1;
s1.name="priya";
s1.rollno=36;
s1.grade='A';
cout<<s1.display();
cout<<s1.name;
cout<<s1.rollno;
cout<<s1.grade;
return 0;
}
