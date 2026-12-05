#include<iostream>
#include<string>
#include<vector>
#include<fstream>
using namespace std;
struct playerattributes // structure for player's attributes 
{
	int id,age;
	string name,position,contact,nationality;
};
void addplayer(vector<playerattributes>& players);
void displayplayer(vector<playerattributes>& players);
void deleteplayer(vector<playerattributes>& players);
void searchplayer(vector<playerattributes>& players);
void editplayer(vector<playerattributes>& players);
void savetofile(vector<playerattributes>& players);
void loadfromfile(vector<playerattributes>& players);
// Start of Main function-------------------------------------------------------------------------------------
int main()
{
	cout<<"=================================================================================================="<<endl;
	cout<<"                           Welcome to the La-Masia Academy "<<endl; 
	cout<<"                           We have produced players like "<<endl;
	cout<<"                           Andres Iniesta, Xavi Hernandez and many more"<<endl;
	cout<<"=================================================================================================="<<endl;
	int option; // option for selecting respective function
	vector<playerattributes> players; // created vector for players to store
	loadfromfile(players); 
	do
	{
		cout<<"1 . Add Player"<<endl;
		cout<<"2 . Edit player"<<endl;
		cout<<"3 . Search Player"<<endl;
		cout<<"4 . Display All Players"<<endl;
		cout<<"5 . Delete Player"<<endl;
		cout<<"6 . Exit and save to textfile"<<endl;
        cout<<"Select an option : ";
        cin>>option;
        switch(option)
            {
            	case 1:
            		      addplayer(players);
            		      cout<<endl;
            		      break;
					
            	case 2:
            		      editplayer(players);
        		      	  cout<<endl;
            		      break;
            	case 3:   
            	          searchplayer(players);
            	          cout<<endl;
            	          break;
            	case 4: 
            	          displayplayer(players);
            	          cout<<endl;
            	          break;
            	case 5:   
            	          deleteplayer(players);
            	          cout<<endl;
            	          break;
            	case 6:
            		savetofile(players);
            		return 0;
            	default:
            		     cout<<endl<<"Please choose a existing option "<<endl;            		
        	
		    };
	}while(true );
	
	return 0;
}
// End of Main function-------------------------------------------------------------------------------------

void addplayer(vector<playerattributes>& players)
{

	playerattributes newplayer;
	cout<<"Enter ID : ";
	cin>>newplayer.id;
	cin.ignore();
	    for(int i=0;i<players.size();i++) //for loop for checking if id already exist
	        {
		        if(newplayer.id==players[i].id)
		            {
		            	cout<<endl;
		   		        cout<<"This id already exists"<<endl;
		                cout<<"Please choose a unique ID "<<endl;
		                return;
					}

	        }
	cout<<"Enter Name : ";
	getline(cin,newplayer.name);
	    if(newplayer.name.size()==0) //To ensure that name has some character means it's not empty
	        {
	        	cout<<"Name cannot be empty "<<endl;
	        	return;
			}
	cout<<"Enter AGE : ";
	cin>>newplayer.age;
	    if(newplayer.age<0) // to chech that user has entered correct age
	    {
	    	cout<<"Age cannot be negative :( "<<endl;
	    	return;
	    }
	    else if(newplayer.age==0) //same as above
	        {
	        	cout<<"Let the child be born bruhhh "<<endl;
	        	return;
			}
	cin.ignore();
	cout<<"Enter Contact : ";
	getline(cin,newplayer.contact);
	       if(newplayer.contact.size()==0)
	               {
	               	    cout<<"Contact cannot be empty "<<endl;
	               	    return;
				   }
	cout<<"Enter Position : ";
	getline(cin,newplayer.position);
	cout<<"Enter Nationality : ";
	getline(cin,newplayer.nationality);
    players.push_back(newplayer);
    cout<<endl;
    cout<<"Player Added successfully "<<endl;
}
void displayplayer(vector<playerattributes>& players)
{
	if(players.empty())
	{
		cout<<"No player found "<<endl;
		return;
}
	cout<<"===================================================="<<endl;
	cout<<"************************************************"<<endl;

	for(int i=0;i<players.size();i++)
	{
		cout<<"ID: "<<players[i].id<<endl;
		cout<<"Name : "<<players[i].name<<endl;
		cout<<"AGE : "<<players[i].age<<endl;
		cout<<"Position : "<<players[i].position<<endl;
		cout<<"Nationality : "<<players[i].nationality<<endl;
		cout<<"Contact : "<<players[i].contact<<endl;
		cout<<"************************************************"<<endl;
		
	}
	cout<<"===================================================="<<endl;

}
void deleteplayer(vector<playerattributes>& players)
{	    if(players.size()==0) // check if there are players availabe in our academy
	        {
	        	cout<<"There is no player to delete "<<endl;
	        	return;
			}
	int id;
	cout<<"Enter the id of that player : ";
	cin>>id;
	for (int i=0;i<players.size();i++)
	{
		if(players[i].id==id)
		{
			cout<<"Deleting the players record "<<endl;
			players.erase(players.begin()+i);
			return;
		}
	}
	cout<<endl;
	cout<<"Player of ID : "<<id<<" not found "<<endl;

}
void searchplayer(vector<playerattributes>& players)
{
	int id;
	cout<<endl<<"Enter ID of that player : ";
	cin>>id;
	for(int i=0;i<players.size();i++)
	    {
		    if(players[i].id==id)
		        {    
		             cout<<endl;
		             cout<<"***********************************************"<<endl;
		        	 cout<<"ID: "<<players[i].id<<endl;
		             cout<<"Name : "<<players[i].name<<endl;
		             cout<<"AGE : "<<players[i].age<<endl;
		             cout<<"Position : "<<players[i].position<<endl;
		             cout<<"Nationality : "<<players[i].nationality<<endl;
		             cout<<"Contact : "<<players[i].contact<<endl;
		             cout<<"***********************************************"<<endl;

		             return;

		 	
		        }   
	    }
	    cout<<endl;
	    cout<<"Player not found "<<endl;
	    cout<<"Please enter a correct ID "<<endl;
}
void editplayer(vector<playerattributes>& players)
{
		    if(players.size()==0) // check if there are players availabe in our academy
	        {
	        	cout<<endl<<"There are No players in our Academy"<<endl;
	        	return;
			}
	int id,search; //id for player id and search is to edit an attribute of a player
	int newid,newage; // New id for updating player's id and age for updating player's age
	string newname,newcontact,newposition,newnationality;
	cout<<endl<<"Enter ID of that player : ";
	cin>>id;
	    for(int i=0;i<players.size();i++)
	        {
	    	    if(players[i].id==id)
	    	        {
	    	    	    cout<<endl;
	    	    	    cout<<"Current Details "<<endl;
	    	    	    cout<<"==================================="<<endl;
		        	    cout<<"ID: "<<players[i].id<<endl;
		                cout<<"Name : "<<players[i].name<<endl;
		                cout<<"AGE : "<<players[i].age<<endl;
		                cout<<"Position : "<<players[i].position<<endl;
		                cout<<"Nationality : "<<players[i].nationality<<endl;
		                cout<<"Contact : "<<players[i].contact<<endl;
   	    	    	    cout<<"==================================="<<endl;
		                cout<<endl;
		                cout<<"What do you want to search? "<<endl;
		                cout<<"1. ID"<<endl;
		                cout<<"2. Name"<<endl;
		                cout<<"3. AGE"<<endl;
		                cout<<"4. Position"<<endl;
		                cout<<"5. Contact"<<endl;
		                cout<<"6. Nationality"<<endl;
		                cout<<"Select an option : ";
		                cin>>search;
		                switch(search)
		                    {    
		                       case 1:
		                     	        {
		                        	cout<<"Enter New-ID : ";
		                     	    cin>>newid;
		                     	    players[i].id=newid;
		                     	    cout<<"Player info updated"<<endl;
		                     	    break;		                     	        	
						    }

		                       case 2:    
		                              {
          		                    cin.ignore();
		                     	cout<<"Enter New-NAME : ";
		                     	getline(cin,newname);
		                     	players[i].name=newname;
		                     	cout<<"Player info updated"<<endl;
		                     	break;
									  }
		                    case 3:
		                    	       {
		                    	cin.ignore();
		                     	cout<<"Enter New-AGE : ";
		                     	cin>>newage;
	                            if(newage<0) // to chech that user has entered correct age
	                                 {
	    	                              cout<<"Age cannot be negative :( "<<endl;
	    	                              return;
	                                 }
	                            else if(newage==0) //same as above
	                                  {                          
	        	                          cout<<"Let the child be born bruhhh "<<endl;
	        	                          return;
			                          }
		                     	players[i].age=newage;
		                     	cout<<"Player info updated"<<endl;
		                     	break;
									   }
		                    case 4:
							           {
							    cin.ignore();
		                     	cout<<"Enter New-Position : ";
		                     	getline(cin,newposition);
		                     	players[i].position=newposition;
		                     	cout<<"Player info updated"<<endl;
		                     	break;
									   }	
							case 5:
							           {
							    cin.ignore();
		                     	cout<<"Enter New-Contact : ";
		                     	getline(cin,newcontact);
		                     	players[i].contact=newcontact;
		                     	cout<<"Player info updated"<<endl;
		                     	break; 
					     				 }                  
							case 6:    
							           {
							    cin.ignore();
		                     	cout<<"Enter New-Nationality : ";
		                     	getline(cin,newnationality);
		                     	players[i].nationality=newnationality;
		                     	cout<<"Player info updated"<<endl;
		                     	break; 	
									   }
		                    default :
						    	cout<<"Invalid input "<<endl;
						    	cout<<"Please enter a existing option";    
		                
		                    	
					     }
				}
				return;
		
	    }
	     for(int i=0;i<players.size();i++) //for loop for checking if user has given incorrect id
	        {
		        if(players[i].id!=id)
		            {
		            	cout<<endl;
		   		        cout<<"Player of this ID does not exist "<<endl;
		                return;
					}
			}
	    if(players.empty()) // check if there are players availabe in our academy
	        {
	        	cout<<"Player does not Exists "<<endl;
	        	return;
			}
       
       
}

void savetofile(vector<playerattributes>& players)
{
    ofstream File("football-academy.txt");
    if (!File) //when file is not opening
	{
        cout << "Error opening file for writing!" << endl;
        return;
    }

    for (int i=0;i<players.size();i++) {
        File << players[i].id << "," << players[i].name << "," << players[i].age << ","
                << players[i].position << "," << players[i].contact << "," << players[i].nationality << endl;
    }
    File.close();
    cout << endl<<"Data saved to file successfully." << endl;
    return;
}
void loadfromfile(vector<playerattributes>& players) {
    ifstream File("football-academy.txt");
    if (!File) {
        cout << "No existing file found. Starting fresh." << endl;
        return;
    }

    playerattributes player;
    while (File >> player.id) {
        File.ignore(); // Skip comma
        getline(File, player.name, ',');
        File >> player.age;
        File.ignore(); // Skip comma
        getline(File, player.position, ',');
        getline(File, player.contact, ',');
        getline(File, player.nationality);
        players.push_back(player);
    }

    File.close();
}







