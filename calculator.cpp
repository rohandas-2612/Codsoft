#include<iostream>//includes input  output,cin cout
#include<cstdlib>//includes various library functions

using namespace std;
int main()
{
	int choice,a,b;
	cout<<"ENTER NUMBER 1"<<endl;
	cin>>a;
	cout<<"ENTER NUMBER 2"<<endl;
	cin>>b;
	
	while(choice!=6){
		cout<<"SIMPLE CALCULATOR"<<endl;
	    cout<<"1.ADDITION"<<endl;
	    cout<<"2.SUBTRACTION"<<endl;
	    cout<<"3.MULTIPLICATION"<<endl;
	    cout<<"4.DIVISION"<<endl;
	    cout<<"5.MODULUS"<<endl;
	    cout<<"6.EXIT"<<endl;
	    cout<<"ENTER YOUR CHOICE";
	    cin>>choice;

		switch(choice)
	{
		case 1:
			cout<<"ADDITION:"<<a+b<<endl;
			break;
		case 2:
			cout<<"SUBTRACTION:"<<a-b<<endl;
			break;
		case 3:
			cout<<"MULTIPLICATION:"<<a*b<<endl;
			break;
		case 4:
			cout<<"DIVISION:"<<a/b<<endl;
			break;
		case 5:
			cout<<"MODULUS:"<<a%b<<endl;
			break;
		case 6:
			cout<<"EXITING PROGRAM"<<endl;
			break;
		default:
			cout<<"WRONG CHOICE ENTERED";
			break;
			
	}
	}

	return 0;
}



















       



