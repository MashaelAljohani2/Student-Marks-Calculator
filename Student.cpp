#include <iostream>
using namespace std;

class Student
{
	private:
	string name;
	int mark;

	public:
	Student() //default constructor: To take input from user
	{
		cout<<"Enter the name: ";
		cin>>name;
		cout<<"\n";
		cout<<"Enter the mark: ";
		cin>>mark;
		cout<<"\n";
	}

	Student(string n,int m) //Pararmetrized constructor : To take the values from the programmer
	{
		name = n;
		mark = m;
	}

	friend int sum(Student op1,Student op2,Student op3); //Friend function with 3 objects
	
	void checkMarks(Student op1,Student op2,Student op3)
	{
		if(op1.mark > op2.mark && op1.mark > op3.mark)
		{
			cout<<op1.name<<" is the highest mark"<<endl;
		}
		else if(op2.mark > op1.mark && op2.mark > op3.mark)
		{
			cout<<op2.name<<" is the highest mark"<<endl;
		}
		else if(op3.mark > op1.mark && op3.mark > op2.mark)
		{
			cout<<op3.name<<" is the highest mark"<<endl;
		}
		else
		{
			cout<<"All the marks are equal\n";
		}
	}
};

int sum(Student op1,Student op2,Student op3) //Friend function 
{
	return op1.mark+op2.mark+op3.mark;
}

int main()
{
	Student op1("Mashael",100);
	Student op2("Noor",78);
	Student op3("Ellen",90);

	cout<<"The sum is: "<<sum(op1,op2,op3)<<endl;

	op1.checkMarks(op1,op2,op3);

	return 0; 
}
