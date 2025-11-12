

#include <iostream>
using namespace std;
double balance=1000;
int deposit=0;
int withdraw=0;
int password=1234;
int choice;
void show(){
 cout<<"*******menu*******"<<endl; 
 cout<<"1:balance"<<endl;
 cout<<"2:withdraw"<<endl; 
 cout<<"3:deposit"<<endl;
 cout<<"4:exit"<<endl; 
 cout<<"*******************"<<endl; 
     }
     
void process(){
 
 cout<<" enter your password"<<endl;
 cin>>password;
 do{
 if(password==1234){
     
     cout<<"enter your choice:"<<endl;
     cin>>choice;
     
     switch(choice){
         case 1:cout<<"your balanced is :"<<balance<<endl; break;
         
         case 2:cout<<"note: your balance is :"<<balance<<endl;
                cout<<"enter your amount"<<endl;
                cin>>withdraw;
        if(withdraw>balance){ cout<<"sorry you cant withdraw this amount"<<endl;
     }
     else{
         balance-=withdraw;
         cout<<"now : your balance is"<<balance<<endl;
     } break;
     
         case 3:
         cout<<"your current balance is "<<balance<<endl;
         cout<<"enter your deposit money"<<endl;
         cin>>deposit;
         balance+=deposit;
         cout<<"now : your balance is"<<balance<<endl; break;
         case 4:
         cout<<"thank you "<<endl; break;
 }}
  else{
      char opt='o';
      cout<<" password is incorrect , do you want to try again ? enter [Y] for yes or [N] for no "<<endl;
      cin>>opt;
      if(opt=='Y'||opt=='y'){
          cout<<"enter your password :"<<endl;
          cin>>password;}
          else{
              choice=4;
          }
      }
  
    
    } while(choice<4);
    
        
    
    
    
 }
    
 
    
 int main(){
     
     show();
     process();
 }   