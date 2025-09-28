#include <iostream>
#include <stdlib.h>
#include <Windows.h>
using namespace std;

void login();
void open();
void head();
void body();

int main ()
{
	login();
}

void login()
{
	string user = "", pass = "";
	
	cout<<"\n\n\n-----------------------------------------------------------------------------------------------------------------\n";
	cout<<"\t\t\t\t\t\t\t Log In \t\t\t\t\t\t\t\n";
	cout<<"-----------------------------------------------------------------------------------------------------------------";
	
	for (int i = 2; i >= 0; i--)
	{
		cout<<"\n\n\tEnter Username: ";
		cin>>user;
		cout<<"\n\tEnter Password: ";
		cin>>pass;
		
		if (user == "1" && pass == "1")
		{
			cout<<"\n-----------------------------------------------------------------------------------------------------------------\n";
			cout<<"\t\t\t\t       Logged in Successfully. Welcome User! \n";
			cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
			
			cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
			
			system("cls");
			
			open();
			
			break;
		}
		
		else
		{
			if (i != 0)
			{
				cout<<"\n\tAccount not found. Try Again.\n";
				cout<<"\n\t"<<i<<" tries left.\n";
				cout<<"\n-----------------------------------------------------------------------------------------------------------------\n";
			}
			
			else if (i == 0)
			{
				cout<<"\n\n-----------------------------------------------------------------------------------------------------------------\n";
				cout<<"\t\t\t\t\t\t    System Locked!   \t\t\t\t\t\t\n";
				cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
			}
		}
	}
}

void open ()
{
	cout<<"\n\n\t\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n";
	cout<<"\t\t\t*\t\t\t\t     \t\t\t\t*\n";
	cout<<"\t\t\t*\t\t   Najirah's Math Tutoring Class   \t\t*\n";
	cout<<"\t\t\t*\t\t\t\t     \t\t\t\t*\n";
	cout<<"\t\t\t*\t\t\tWe share, You learn.\t\t\t*\n";
	cout<<"\t\t\t*\t\tYour best tutor for a better tomorrow.\t\t*\n";
	cout<<"\t\t\t*\t\t\t\t     \t\t\t\t*\n";
	cout<<"\t\t\t* * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * * *\n\n\n";
	
	cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
	
	head();
}

void head ()
{
	string fn = "", ln = "";
	
	cout<<"\tEnter first name: ";
	cin>>fn;
	cout<<"\n\tEnter last name: ";
	cin>>ln;
	
	cout<<"\n\n\tWelcome, "<<fn<<" "<<ln<<"!\n\n\n";
	
	cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
	
	system("cls");
	
	body();
}

void body()
{
	char choice;
	string day = "";
	string cancel1 = "";
	string cancel2 = "";
	string cancel3 = "";
	
	do 
	{
		system("cls");
		
		cout<<"\n\n-----------------------------------------------------------------------------------------------------------------\n\n\n";
		
       	cout<<"\t\t\t\t   ___________________________________________";
	    cout<<"\n\t\t\t\t   |                                         |";
	    cout<<"\n\t\t\t\t   |                                         |";
		cout<<"\n\t\t\t\t   |              Choose Action              |"; 
	    cout<<"\n\t\t\t\t   |                                         |";
	    cout<<"\n\t\t\t\t   |        [1] Available Schedules          |";
	    cout<<"\n\t\t\t\t   |        [2] Scheduled Appointment        |";
	    cout<<"\n\t\t\t\t   |        [3] Schedule Appointment         |";
	    cout<<"\n\t\t\t\t   |        [4] Cancel Appointment           |";
	    cout<<"\n\t\t\t\t   |        [5] Exit                         |";
	    cout<<"\n\t\t\t\t   |                                         |";
	    cout<<"\n\t\t\t\t   |_________________________________________|";
	    
	    cout<<"\n\n\n\tEnter your choice: ";
    	cin>>choice;

        switch (choice) {
			
			case '1':
			{
				system("cls");
				
				cout<<"\n\n-----------------------------------------------------Schedules---------------------------------------------------\n\n\n\n";
	    		
	    		if (day == "")
	    		{
	    			cout<<"\t\t\t        ____________________________________________________\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |        Available Schedules (December 2023)       |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |          (18) Monday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (19) Tuesday      7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (20) Wednesday    7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (21) Thursday     7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (22) Friday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |__________________________________________________|\n\n\n";
				}
				
				else if (day == "1")
				{
					cout<<"\t\t\t        ____________________________________________________\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |        Available Schedules (December 2023)       |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |          (19) Tuesday      7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (20) Wednesday    7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (21) Thursday     7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (22) Friday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |__________________________________________________|\n\n\n";
				}
				
				else if (day == "2")
				{
					cout<<"\t\t\t        ____________________________________________________\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |        Available Schedules (December 2023)       |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |          (18) Monday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (20) Wednesday    7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (21) Thursday     7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (22) Friday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |__________________________________________________|\n\n\n";
				}
				
				else if (day == "3")
				{
					cout<<"\t\t\t        ____________________________________________________\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |        Available Schedules (December 2023)       |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |          (18) Monday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (19) Tuesday      7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (21) Thursday     7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (22) Friday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |__________________________________________________|\n\n\n";
				}
				
				else if (day == "4")
				{
					cout<<"\t\t\t        ____________________________________________________\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |        Available Schedules (December 2023)       |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |          (18) Monday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (19) Tuesday      7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (20) Wednesday    7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (22) Friday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |__________________________________________________|\n\n\n";
				}
				
				else if (day == "5")
				{
					cout<<"\t\t\t        ____________________________________________________\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |        Available Schedules (December 2023)       |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |          (18) Monday       7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (19) Tuesday      7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (20) Wednesday    7:00 - 11:00          |\n";
					cout<<"\t\t\t        |          (21) Thursday     7:00 - 11:00          |\n";
					cout<<"\t\t\t        |                                                  |\n";
					cout<<"\t\t\t        |__________________________________________________|\n\n\n";
				}
				
				do
				{
					cout<<"\tContinue? [Yes or No]  ";
					cin>>cancel1;
					
					if (cancel1 == "Yes")
					{	
						cout<<"\n\n";
						
						break;
					}
					
					else if (cancel1 == "No")
					{
						return;
					}
					
					else
					{
						cout<<"\n\n\tInvalid Input. Try Again!\n\n\n";
						
						cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
					}
				} while (cancel1 != "(- _ -)");
				
				break;
			}
			
			case '2':
			{
				system("cls");
				
            	cout<<"\n\n-----------------------------------------------Scheduled Appointment---------------------------------------------\n\n\n";
            	
            	if (day == "")
            	{
            		cout<<"\n\t\t\t  No Appointment Scheduled. Schedule an Appointment First!\n\n\n";
            		
            		cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
            		
            		cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
            		
            		break;
				}
				
				else
				{
					if (day == "1")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|          Appointment Scheduled on December 18, Monday (7:00 - 11:00)          |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
					}
					
					else if (day == "2")
					{                
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|          Appointment Scheduled on December 19, Tuesday (7:00 - 11:00)         |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
					}
					
					else if (day == "3")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|         Appointment Scheduled on December 20, Wednesday (7:00 - 11:00)        |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
					}
					
					else if (day == "4")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|         Appointment Scheduled on December 21, Thursday (7:00 - 11:00)         |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
					}
					
					else if (day == "5")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|          Appointment Scheduled on December 22, Friday (7:00 - 11:00)          |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
					}
				}
				
				do
				{
					cout<<"\tContinue? [Yes or No]  ";
					cin>>cancel2;
					
					if (cancel2 == "Yes")
					{	
						cout<<"\n\n";
						
						break;
					}
					
					else if (cancel2 == "No")
					{
						return;
					}
					
					else
					{
						cout<<"\n\n\tInvalid Input. Try Again!\n\n\n";
						
						cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
					}
				} while (cancel2 != "(- _ -)");
				
				break;
			}
			
			case '3':             
			{
				system("cls");
				
            	cout<<"\n\n-----------------------------------------------Schedule Appointment----------------------------------------------\n\n\n\n";
	    		
	    		cout<<"\t\t\t        ____________________________________________________\n";
				cout<<"\t\t\t        |                                                  |\n";
				cout<<"\t\t\t        |                                                  |\n";
				cout<<"\t\t\t        |        Available Schedules (December 2023)       |\n";
				cout<<"\t\t\t        |                                                  |\n";
				cout<<"\t\t\t        |       [1]   (18) Monday       7:00 - 11:00       |\n";
				cout<<"\t\t\t        |       [2]   (19) Tuesday      7:00 - 11:00       |\n";
				cout<<"\t\t\t        |       [3]   (20) Wednesday    7:00 - 11:00       |\n";
				cout<<"\t\t\t        |       [4]   (21) Thursday     7:00 - 11:00       |\n";
				cout<<"\t\t\t        |       [5]   (22) Friday       7:00 - 11:00       |\n";
				cout<<"\t\t\t        |                                                  |\n";
				cout<<"\t\t\t        |__________________________________________________|\n\n\n";
		
				
				do
				{
					cout<<"\tChoose what day: ";
					cin>>day;	
						
					if (day == "1")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|          Appointment Scheduled on December 18, Monday (7:00 - 11:00)          |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
						
						break;
					}
					
					else if (day == "2")
					{                
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|          Appointment Scheduled on December 19, Tuesday (7:00 - 11:00)         |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
						
						break;
					}
					
					else if (day == "3")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|         Appointment Scheduled on December 20, Wednesday (7:00 - 11:00)        |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
						
						break;
					}
					
					else if (day == "4")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|         Appointment Scheduled on December 21, Thursday (7:00 - 11:00)         |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
						
						break;
					}
					
					else if (day == "5")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|          Appointment Scheduled on December 22, Friday (7:00 - 11:00)          |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
						
						cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
						
						break;
					}
					
					else
					{
						cout<<"\n\tInvalid Input. Try Again!\n\n\n";
						
						cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
					}
				} while (day != "(- _ -)");
				
                break;
            }
            
            case '4': 
			{
				system("cls");
				
            	cout<<"\n\n-----------------------------------------------Cancel Appointment------------------------------------------------\n\n";
            	
            	if (day == "")
            	{
            		cout<<"\n\t\t\t  No Appointment Scheduled. Schedule an Appointment First!\n\n\n";
            		
            		cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
				}
				
				else
				{
					if (day == "1")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|          Appointment Scheduled on December 18, Monday (7:00 - 11:00)          |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
					}
					
					else if (day == "2")
					{                
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|          Appointment Scheduled on December 19, Tuesday (7:00 - 11:00)         |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
					}
					
					else if (day == "3")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|         Appointment Scheduled on December 20, Wednesday (7:00 - 11:00)        |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
					}
					
					else if (day == "4")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|         Appointment Scheduled on December 21, Thursday (7:00 - 11:00)         |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
					}
					
					else if (day == "5")
					{
						cout<<"\n\t\t_________________________________________________________________________________\n";
						cout<<"\t\t|                                                                               |\n";
						cout<<"\t\t|          Appointment Scheduled on December 22, Friday (7:00 - 11:00)          |\n";
						cout<<"\t\t|_______________________________________________________________________________|\n\n\n";
					}
					
					do
					{
						cout<<"\n\tCancel Appointment? [Yes or No]  ";
						cin>>cancel3;
						
						if (cancel3 == "Yes")
						{
							day = day == "";
							cout<<"\n\n\tAppointment canceled.\n\n\n";
							
							cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
							
							break;
						}
						
						else if (cancel3 == "No")
						{
							cout<<"\n\n\tAppointment not canceled.\n\n\n";
							
							cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
							
							break;
						}
						
						else
						{
							cout<<"\n\n\tInvalid Input. Try Again!\n\n\n";
							
							cout<<"-----------------------------------------------------------------------------------------------------------------\n\n\n";
						}
					} while (cancel3 != "(- _ -)");
				}
				
                break;
            }
            
            case '5':
            	return;
            	
            default:
                cout<<"\n\tInvalid input! Try Again.\n\n\n";
                
                cout<<". "; Sleep(500); cout<<". "; Sleep(500); cout<<". ";
        }

    } while (choice != '+');
}