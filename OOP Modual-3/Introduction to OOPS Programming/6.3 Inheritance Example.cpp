//Write a program that implements inheritance using a base class Person and derived classes Student and Teacher. Demonstrate reusability through inheritance.


#include<iostream>
using namespace std;

class person{
	public :
		int age;
};

class student:public person
{
	public:
		int student_id;
};
class teacher : public person
{
	public:
		int teacher_id;
};
int main()
{
	teacher t1;
	t1.teacher_id = 1;
	t1.age  = 24;
	
	student s1;
	s1.student_id = 2;
	s1.age = 20;
	
	cout<<"teacher_id is :"<<t1.teacher_id<<endl;
	cout<<"Age is : "<<t1.age<<endl;
	
	cout<<"student_id is :"<<s1.student_id<<endl;
	cout<<"Age is :"<<s1.age<<endl;
}
