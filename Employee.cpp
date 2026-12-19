#include<iostream>
#include<string>
using namespace std;
class employee{
public:
string name;
float salary;
int id;
string display(){
return "hello";
}
};
int main(){
employee e1;
e1.name="priya";
e1.id=3036;
e1.salary=300000;
cout<<e1.display();
cout<<e1.name;
cout<<e1.id;
cout<<e1.salary;
return 0;
}
