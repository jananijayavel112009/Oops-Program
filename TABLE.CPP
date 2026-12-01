#include<iostream.h>
#include<conio.h>
class Table
{
	int n,i;
	public:
	void getdata()
	{
		cout<<"Enter any number: ";
		cin>>n;
	}
	void display()
	{
		cout<<"\nMultiplication Table: ";
		for(i=1;i<=10;i++)
		{
			cout<<"\n"<<n<<"*"<<i<<"="<<n*i<<"\n";
		}
	}
   };
   void main()
   {
	Table t;
	clrscr();
	cout<<" MULTIPLICATION TABLE PROGRAM\n";
	cout<<"------------------------------\n";
	t.getdata();
	t.display();
	getch();
   }

