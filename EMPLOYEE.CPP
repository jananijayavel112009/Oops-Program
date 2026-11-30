#include<iostream.h>
#include<conio.h>
class Employee
{
	int empid;
	float basic, hra, da, total;

	public:
	void getdata()
	{
		cout<<"Enter Employee ID: ";
		cin>>empid;

		cout<<"Enter Basic Salary: ";
		cin>>basic;
	}
	void calculate()
	{
		hra = basic * 0.20;
		da = basic * 0.10;
		total = basic + hra + da;
	}
	void display()
	{
		cout<<"\n-----------Employee Salary Details-----------";
		cout<<"\nEmployee ID: "<<empid;
		cout<<"\nBasic Salary: "<<basic;
		cout<<"\nHRA: "<<hra;
		cout<<"\nDA: "<<da;
		cout<<"\nTotal Salary: "<<total;
	}
};
void main()
{
	clrscr();
	Employee e1;
	e1.getdata();
	e1.calculate();
	e1.display();

	getch();
}
