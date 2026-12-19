#include<iostream>
#include<string>
using namespace std;
class student{
private:
string name;
int rollno;
char grade;
public:
void setvalue(string n,int r,char g){
name=n;
rollno=r;
grade=g;
}
string display(){
return name+"\n"+to_string(rollno)+"\n"+grade;
}
};
int main(){
student s1;
s1.setvalue("priya",36,'A');
cout<<s1.display();
return 0;
}
