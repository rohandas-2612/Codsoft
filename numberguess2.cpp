#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main()
{
	srand(time(0));//initialises the random number with a seed which chanes due to changing time every second
	int randomnum=rand()%100+1;//rand() generates random number 
	int usernum;
	cout<<"ENTER NUMBER BETWEEN 1 TO 100"<<endl;
	for(;;)
	{
		cout<<"ENTER YOUR GUESS"<<endl;
		cin>>usernum;
		if(usernum>randomnum)
		{
			cout<<"THE GUESS IS HIGH"<<endl;
		}
		else if(usernum<randomnum)
		{
			cout<<"THE GUESS IS LOW"<<endl;
		}
		else
		{
			cout<<"CONGRATULATIONS  THE GUESS IS CORRECT"<<endl<<"THE RANDOM NUMBER"<<randomnum<<endl<<"USER NUMBER"<<usernum;
			break;
		}

	}
	return 0;
}
