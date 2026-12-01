#include<iostream.h>
#include<conio.h>
void main()
{
	int n,sum,i;
	clrscr();
	cout<<" Sum of the N number\n";
	cout<<" --------------------\n";
	cout<<" Enter the Number:";
	cin>>n;
	sum=0;
	for(i=1;i<=n;i++)
	{
		sum=sum+i;
		cout<<"+"<<i;

	}
	cout<<"\n Sum of the Value is:"<<sum;
	getch();

}