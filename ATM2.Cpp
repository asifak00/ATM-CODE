#include<iostream>
#include<stdlib.h>
using namespace std;
 void show(){
     cout<<"1.Cash Withdrawal"<<endl;
         cout<<"2.Cash Deposit"<<endl;
             cout<<"3.Balance Inquiry"<<endl;
                 cout<<"4.Mini Statment"<<endl;
                     cout<<"5.Fund Transfer"<<endl;
                         cout<<"6.Pin Change"<<endl;
                             cout<<"7.Fast Cash"<<endl;


 };
  void cashwithdrawal(){ //->first function.

     while(true){

          system("cls");
     cout<<"1.Saving Account"<<endl;
         cout<<"2.Checking  Account"<<endl;
             cout<<"3.Credit Account"<<endl;
                 cout<<"0.Return to Menu"<<endl;
                 

               //  system("cls");
                 int a;
                 cin>>a;
                 system("cls");
                 if(a==1){
                      system("cls");
                    cout<<"thanks for use "<<endl;
                 }
                 else if(a==2){
                           system("cls");
                    cout<<"nothing is there "<<endl;
                 }
                 else if(a==3){
                           system("cls");
                    cout<<"nothing in your account"<<endl;
                 }
                 else if(a==0){
                          system("cls");
                    show();
                    break;
                 }
                 else{
                    system("cls");
                    cout<<"something is wrong"<<endl;
                 }
    

                 }

                 }
int main(){
    int a;
    cout<<"Enter you Pin."<<endl;
    cin>>a;
    if(a=1234){
        system("cls");
        show();
    
        int a;
        cin>>a;
        if(a==1){
            system("cls");
            cashwithdrawal();
            
        }
    }
    else{
        cout<<"Try Agin!"<<endl;
    }
    return 0;
}