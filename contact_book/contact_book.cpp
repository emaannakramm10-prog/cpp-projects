#include <iostream>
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
};

void contacts :: display(){
cout<<"-------------------------------------------------------------------\n";
cout<<"\t\tWELOME TO THE CONTACT BOOK\n";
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
void contacts :: display_details(){
    cout<<"The name you entered is \""<<name<<"\""<<endl;
    cout<<"The email you entered is \""<<email<<"\""<<endl;
    cout<<"The number you entered is \""<<number<<"\""<<endl;
}
int main(){
    int option;
    contacts user1,user2;
    user1.display();
    cin>>option;
    cin.ignore();//in order to ignore input line
    if(option==1){
        user1.set_details();
        user1.display_details();
    }
    user2.display();
    cin>>option;
    if(option==1){
        user2.set_details();
        user2.display_details();        
    }
    return 0;
}