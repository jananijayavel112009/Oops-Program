#include<iostream.h>
#include<conio.h>
void main()
{
	int a,b,c;

	clrscr();

	cout<<" Exception Handling\n";

	cout<<" Enter the first Number: ";
	cin>>a;

	cout<<" Enter the second Number: ";
	cin>>b;

	if(b==0)
	{
		cout<<" Exception:Division by Zero ";
	}
	else
	{
		c=a/b;
		cout<<" Division: "<<c;
	}
	getch();

}