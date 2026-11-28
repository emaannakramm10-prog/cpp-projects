#include <iostream>
using namespace std;
void display(){
cout<<"\t**********************";
cout<<"\n\tModern Shopping Center\n";
cout<<"\t**********************";
cout<<"\t\nChoose any option from below: \n";
cout<<"\t**********************";
cout<<"\n1.Plain white T-shirt          1000rps";
cout<<"\n2.plain pink T-shirt           2000rps";
cout<<"\n3.Plain black T-shirt          3000rps";
}
    
int calculateCost(int option,int amt){
if(option==1)
return amt*1000;
else if(option==2)
return amt*2000;
else if(option==3)
return amt*3000;
return 0;
}
double applyDiscount(double total){
if(total>=1500)
return total*0.9;
return total;
}