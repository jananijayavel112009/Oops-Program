#include<iostream.h>
#include<conio.h>
class Bank
{
	private:
		int accno;
		float balance;

	public:
		void getdata()
		{
			cout<<"Enter Account Number: ";
			cin>>accno;

			cout<<"Enter the Balance: ";
			cin>>balance;
		}
		void deposit()
		{
			float amount;
			cout<<"\nEnter Deposit Amount: ";
			cin>>amount;
			balance = balance + amount;
		}
		void display()
		{
			cout<<"\n-----------BANK ACCOUNT DETAILS------------";
			cout<<"\nAccount Number: "<<accno;
			cout<<"\nTotal Balance: "<<balance;

		}
	};
	void main()
	{
		clrscr();
		Bank b1;
		b1.getdata();
		b1.deposit();
		b1.display();
		getch();
	}