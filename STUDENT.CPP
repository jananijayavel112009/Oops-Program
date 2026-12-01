#include<iostream.h>
#include<conio.h>
void main()
{
	int m1,m2,m3,total,avg;
	char no [15],name[30];
	clrscr();
	cout<<"Takshashila University\n";
	cout<<" Tindivanam\n";
	cout<<" ----------------------\n";
	cout<<" STUDENT MARK LIST\n";
	cout<<" ----------------------\n";
	cout<<" Enter the Enrollment No: ";
	cin>>no;
	cout<<" Enter the Student Name; ";
	cin>>name;
	cout<<" Enter the Object Oriented Programm: ";
	cin>>m1;
	cout<<" Enter the Problem Solving in C: ";
	cin>>m2;
	cout<<" Enter the Computational Mathematics: ";
	cin>>m3;
	cout<<" Report: ";
	total=m1+m2+m3;
	cout<<" Total Mark\n"<<total;
	avg=total/3;
	cout<<" Average: \n"<<avg;
	if(m1>=40 && m2>=40)
	{
		cout<<" Result:pass\n" ;
	}
	else
	{
		cout<<" Result:Fail\n";
	}
	getch();

}