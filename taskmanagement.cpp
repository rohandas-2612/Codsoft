#include<iostream>//allows to input and output cin and cout
#include<string>//includes string libraray
 using namespace std;//allows use of cin,cout,ctring without writing std
 string tasks[1000];//creates array that contains 1000 strings for task name
 string status[1000];//creates array that contains 1000 strings for status
 int count=0;//how many tasks added
 void addtask()//function to add task
 {
 	cin.ignore();//removes newline input buffer
	cout<<"ENTER TASK:";
 	getline(cin,tasks[count]);//reads complete tasks including space
	status[count]="PENDING";
	count++;
	cout<<"TASK ADDED SUCCESSFULLY"<<endl; }
	
 void viewtask()//function to view task
 {
 	if(count==0)
 	{
 		cout<<"NO TASK AVAILABLE"<<endl;
	 }
	cout<<"TO DO LIST"<<endl;
	for(int i=0;i<count;i++)
	{
		cout<<i+1<<"."<<tasks[i]<<"["<<status[i]<<"]"<<endl;
	}
 }
 void taskcompleted()//function to mark task as complete
 {
 	int taskno;
 	cout<<"ENTER TASK NUMBER TO MARK AS COMPLETED"<<endl;
 	cin>>taskno;
 	if(taskno>=1 && taskno<=count)
 	{
 		status[taskno-1]="COMPLETED";
 		cout<<"TASK COMPLETED:"<<endl;
		 	 
	}
	else
	{
		cout<<"invalid task  number:"<<endl;
	}
 }
 void removetask()//function to remove task
 {
 	int taskno;
 	cout<<"ENTER TASK NUMBER TO BE REMOVED:"<<endl;
 	cin>>taskno;
 	if(taskno>=1 && taskno<=count)
 	{
 		for(int i=taskno-1;i<count-1;i++)
 		{
 			tasks[i]=tasks[i+1];
 			status[i]=status[i+1];
 			
		 }
		 count--;
		 cout<<"TASK REMOVED SUCCESSFULLY"<<endl;
	 }
	 else
	 {
	 	cout<<"INVALID TASK NUMBER"<<endl;
	 }
}
int main()
{
	int choice;
	while(choice!=5)
	{
	
	    cout<<"TO-DO-LIST"<<endl;
	    cout<<"1.ADD TASKS"<<endl;
	    cout<<"2.VIEW TASKS"<<endl;
	    cout<<"3.MARK TASK AS COMPLETED"<<endl;
	    cout<<"4.REMOVE TASKS"<<endl;
	    cout<<"5.EXIT"<<endl;
	    cout<<"ENTER YOUR CHOICE:"<<endl;
	    cin>>choice;
	    switch(choice)
	{
		 case 1:
			addtask();
			break;
		 case 2:
			viewtask();
			break;
		 case 3:
			taskcompleted();
			break;
		 case 4:
			removetask();
			break;
		 case 5:
		    cout<<"EXITING PROGRAM"<<endl;
			break;
		 default:
		    cout<<"INVALID CHOICE "<<endl;
			break;
	}
	}
	
	
}
	
		




	 
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	
 	

