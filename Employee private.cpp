#include<iostream>
#include<string>
using namespace std;
class employee{
private:
string name;
int id;
float salary;
public:
void setvalue(string n,int i,float s){
name=n;
id=i;
salary=s;
}
string display(){
return name+"\n"+to_string(id)+"\n"+to_string(salary);
}
};
int main(){
employee e1;
e1.setvalue("priya",3036,300000);
cout<<e1.display();
return 0;
}
