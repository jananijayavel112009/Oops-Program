#include<iostream.h>
#include<conio.h>
class Arithematic
{
	int a,b,c;
	public:
	void add()
	{
		cout<<"1.Addition \n";
		cout<<"------------\n";
		cout<<" Enter the first number:";
		cin>>a;
		cout<<" Enter the second number:";
		cin>>b;
		c=a+b;
		cout<<" The Addition value is "<<c;
	}
	void sub()
	{
		cout<<"2.Subtraction\n";
		cout<<"---------------\n";
		cout<<" Enter the first number:";
		cin>>a;
		cout<<" Enter the second number:";
		cin>>b;
		c=a-b;
		cout<<" The Subtraction value is "<<c;
	}
	void mult()
	{
		cout<<"3.Multiplication \n";
		cout<<"-----------------\n";
		cout<<" Enter the first number:";
		cin>>a;
		cout<<" Enter the second number:";
		cin>>b;
		c=a*b;
		cout<<" The Multiplication value is "<<c;
	}
	void div()
	{
		cout<<"\n3.Division \n";
		cout<<"---------------\n";
		cout<<" Enter the first number:";
		cin>>a;
		cout<<" Enter the second number:";
		cin>>b;
		c=a/b;
		cout<<" The Division value is "<<c;
	}
	void mod()
	{
		cout<<"\n4.Modulas";
		cout<<"--------------\n";
		cout<<" Enter the first number:";
		cin>>a;
		cout<<" Enter the second number:";
		cin>>b;
		c=a%b;
		cout<<" The Modulas value is "<<c;
	}
};
	void main()
	{
		clrscr();
		Arithematic ar;
		ar.add();
		ar.sub();
		ar.mult();
		ar.div();
		ar.mod();
		getch();

	}