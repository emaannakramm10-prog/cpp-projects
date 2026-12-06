#include <iostream>
#include <vector>
using namespace std;
class contacts
{
private:
    string name;
    string number;
    string email;

public:

    contacts(){};

    void display();
    void set_details();
    void display_details();
    string get_name();
};

void contacts :: display(){
cout<<"-------------------------------------------------------------------\n";
cout<<"\t\t  WELOME TO THE CONTACT BOOK\n";
cout<<"\t\tYour contacts, Our responsibility\n";
cout<<"-------------------------------------------------------------------";
cout<<endl<<endl<<endl;
cout<<"1.Add new contact."<<endl;
cout<<"2.Display all contacts."<<endl;
cout<<"3.Search from contacts"<<endl;
cout<<"4.EXIT\n"<<endl;
cout<<"Enter your selected option:"<<endl;
}
void contacts :: set_details(){
    cout<<"\tNew contact section\t"<<endl;
    cout<<"Enter Name:"<<endl;
    getline(cin, name);
    cout<<"Enter email:"<<endl;
    cin>>email;
    cout<<"Enterr phone-number"<<endl;
    cout<<"+92 ";
    cin>>number;
cout<<endl;
cout<<endl;
}
void contacts :: display_details( ){
cout<<"-------------------------------------------------------------------\n";
    cout<<"\n\t\tDisplaying  details \n";
    cout<<"----------------------------------------------------------------\n";

    cout<<"\""<<name<<"\""<<endl;
    cout<<"\""<<number<<"\""<<endl;
   cout<<"\""<<email<<"\""<<endl;
   }
void search(vector <contacts> contacts_list){
    string searching_name;
cout<<"Enter contact's name:\n ";
getline(cin, searching_name);
    bool found=false;
for(int i=0;i< contacts_list.size();i++){
    if(contacts_list[i].get_name()==searching_name){
    contacts_list[i].display_details();
    found=true;
        break;
}
    else
    continue;
}
        if(!found)
{            cout<<"Not found. \n";
}    
}
string contacts ::get_name(){
    return  name;
}
int main(){
   vector <contacts> contacts_list;
    int option;
   do
   {
    contacts user1;
    user1.display();
    cin >> option;
    cin.ignore();

    if(option==1){
            contacts newcontact;
            newcontact.set_details();
            contacts_list.push_back(newcontact);
            newcontact.display_details();}

    else if(option==2){
               if(contacts_list.empty())//Returns 1 if true(empty) 
            cout<<"You have not saved any contacts yet:>";
            else{
        for(int i =0;i<contacts_list.size();i++){
        contacts_list[i].display_details();} 
            }
        }

    else if(option == 3){
            search(contacts_list);
    }

    else if(option == 4){
cout<<"-------------------------------------------------------------------\n";
            cout<<"\tEXITING......\n";
            cout<<"\tThank you for choosing us :>\n";
cout<<"-------------------------------------------------------------------\n";
    }
}
         while (option !=4);}
    
