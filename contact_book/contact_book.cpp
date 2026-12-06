#include <iostream>
#include <vector>
#include <fstream>
using namespace std;
class contacts
{
private:
    string name;
    string number;
    string email;

public:

    contacts(){};
    contacts(string name,string number,string email);//for obj to acces data

    void display();
    void set_details();
    void display_details();
    string get_name();
    string get_number();
    string get_email();
    void save_in_file();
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
cout<<"4.Delete contact"<<endl;
cout<<"5.EXIT\n"<<endl;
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
cout<<endl;}

void contacts :: display_details( ){
cout<<"-------------------------------------------------------------------\n";
    cout<<"\n\t\tDisplaying  details \n";
    cout<<"----------------------------------------------------------------\n";

    cout<<"\""<<name<<"\""<<endl;
    cout<<"\""<<number<<"\""<<endl;
   cout<<"\""<<email<<"\""<<endl;
   }
void search(vector <contacts> &contacts_list){//cons se func cannot change vector
    string searching_name;                        //& give ref rather than copying entire vectore again and again
cout<<"Enter contact's name:\n ";
getline(cin, searching_name);
    bool found=false;
for(int i=0;i< contacts_list.size();i++){
    if(contacts_list[i].get_name()==searching_name){
    contacts_list[i].display_details();
    found=true;
        break;
}

}
        if(!found)
{            cout<<"Not found. \n";
}    
}
string contacts ::get_name(){
    return  name;
}
    contacts::contacts(string name,string number,string email){
        this->name = name;
        this-> number  = number;
        this-> email = email;
    }
    // void load_contacts(vector <contacts> &contacts_list){
        
    // }
string contacts :: get_number()
{return number;
}string contacts :: get_email()
{return email;
}
void contacts :: save_in_file(){
    ofstream file("contacts.txt",ios::app);
    if(file.is_open()){
        file<<name<<"|"<<number<<"|"<<email<<endl;
    }
    else{
        cout<<"file can not be opened";}        

        file.close();
    
}
void load_contacts(vector <contacts> &contacts_list){
ifstream read("contacts.txt",ios::in);
if(read.is_open()){
    string name,number,email;
while(getline(read,name,'|')){
    if(!getline(read,number,'|'))
    break;//prevents incomplete records from being added
    if(!getline(read,email))
    break;
    contacts user2(name,number,email);
    contacts_list.push_back(user2);

}
}
else
cout<<"file cannot be accessed";
read.close();}
 bool   contact_duplicat(vector <contacts> &contacts_list,string name){
    for(int i=0;i<contacts_list.size();i++){
if(contacts_list[i].get_name()==name)
return true;
    }
return false;}
void update_file( vector<contacts>& contacts_list);
void delete_contact(vector <contacts> &contacts_list){
string name;
cout<<"enter a contact name: \n";
getline(cin,name);
bool found=false;
for(int i=0;i<contacts_list.size();i++){
    if(contacts_list[i].get_name()==name){
        contacts_list.erase(contacts_list.begin()+i);
        update_file(contacts_list);
        found = true;
        break;
    }}

    if(!found){
        cout<<"contact not found";
    }
    else
    cout<<"contact deleted succesfully";}
void update_file( vector <contacts> &contacts_list){
    ofstream update("contacts.txt",ios::out |ios::trunc);//delete ke ilawa sb repeat
if(update.is_open()){
for(int i=0;i<contacts_list.size();i++){
    update<<contacts_list[i].get_name()<<"|"<<contacts_list[i].get_number()<<"|"<<contacts_list[i].get_email()<<endl;
}
}
else
cout<<"file cannot be opened";
update.close();
}
int main(){
   vector <contacts> contacts_list;
    int option;
        load_contacts(contacts_list);

   do{
    contacts user1;
    user1.display();
    cin >> option;
    cin.ignore();
    if(option==1){
            contacts newcontact;
            newcontact.set_details();
            if(!contact_duplicat(contacts_list,newcontact.get_name())){
           newcontact.save_in_file();
            contacts_list.push_back(newcontact);
            newcontact.display_details();}
            else
            cout<<"contact already exists";}
        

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
            cout<<"\tDelete contact section\n";
cout<<"-------------------------------------------------------------------\n";
delete_contact(contacts_list);

    }
    else if(option==5)
    {
cout<<"-------------------------------------------------------------------\n";
            cout<<"\tEXITING......\n";
            cout<<"\tThank you for choosing us :>\n";
cout<<"-------------------------------------------------------------------\n";
    }
}
         while (option !=5);}
    
