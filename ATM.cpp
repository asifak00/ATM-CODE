 #include<iostream>
 #include<cstdlib>
// #include<stdlib.h>
 using namespace std;

 void show(){

        cout<<"1.First Cash"<<endl;
         cout<<"2.Cash Deposit"<<endl;
             cout<<"3.Balance Inquiry"<<endl;
                 cout<<"4.Mini Statment"<<endl;
                     cout<<"5.Fund Transfer"<<endl;
                         cout<<"6.Pin Change"<<endl;
                           cout<<"7.Cash Withdrawal"<<endl;
                             
 }
 void cashwithdrawal(){ //->first function.
while(true){

     system("cls");
     
         cout<<"1.1000            2.2500"<<endl;
         cout<<endl;
             cout<<"3.5,000            4.10,000"<<endl;
             cout<<endl;
             cout<<"5.15,000           6.20,000"<<endl;
             cout<<endl;
             cout<<"7.More"<<endl;

    
             int a;
             cin>>a;
             if(a==1){
                 system("cls");
             cout<<"you have successfully 1000 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
                   exit(0);
             }
             }
        
             else if(a==2){
             system("cls");
             cout<<"you have successfully 2500 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
            int a;
             cin>>a;
            if(a==1){
            system("cls");
                show();
             }else{
                   exit(0);
             }
            
             }
             
             else if(a==3){
            system("cls");
             cout<<"you have successfully 5,000 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
            system("cls");
                   exit(0);
             }
             }
             else if(a==4){
             system("cls");
             cout<<"you have successfully 10,000 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
            system("cls");
                   exit(0);
             }
             }

             else if(a==5){
             system("cls");
             cout<<"you have successfully 15,000 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
            system("cls");
                   exit(0);
             }
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
             }

            else if(a==6){
             system("cls");
             cout<<"you have successfully 20,000 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
             system("cls");
                   exit(0);
             }
             }
             else if(a==7){
                system("cls");
             cout<<"1.25,000            2.30,000"<<endl;
             cout<<endl;
             cout<<"3.40,000            4.50,000"<<endl;
             int a;
             cin>>a;
             if(a==1){
             system("cls");
             cout<<"you have successfully 25,000 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
             system("cls");
                   exit(0);
             }
             }
             else if(a==2){
            system("cls");
             cout<<"you have successfully 30,000 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
             }
             else if(a==3){
            system("cls");
             cout<<"you have successfully 40,000 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
             }
             else if(a==4){
            system("cls");
             cout<<"you have successfully 50,000 withdraw from your account"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
             }
             else{
             system("cls");
             cout<<"Please Enter the valid number!"<<endl;
             cout<<"1.Return to Menu\n";
             cout<<"2.Exit\n";
             int a;
             cin>>a;
             if(a==1){
            system("cls");
                show();
             }else{
                system("cls");
                   exit(0);
             }
             }
             }
             else if(a==0){
                 system("cls");
                 
                 show();
                 break;
             }
             else{
             system("cls");
             cout<<"Invalid! Try Again"<<endl;
             break;
             }
                
     break;   
 }
 
 }

  void cashdeposit(){ //->second function.
while(true){

     system("cls");

     cout<<"1.Cash Deposit"<<endl;
         cout<<"2.Cheque Deposite"<<endl;
             cout<<"3.Deposite to Own Account"<<endl;
             cout<<"4.Deposite to Other Account"<<endl;
                 cout<<"0.Return to Menu"<<endl;
    
             int a;
             cin>>a;
             if(a==1){
                 system("cls");
                 cout<<"thanks"<<endl;
                exit(0);
             }
        
             else if(a==2){
             system("cls");
                 cout<<"Nothing is special"<<endl;
                 break;
             }
             
             else if(a==3){
              system("cls");
                 cout<<" just wait for out answer"<<endl;
                 break;
             }
             else if(a==4){
                cout<<"hello"<<endl;
                exit(0);
             }
             else if(a==0){
                 system("cls");
                 
                 show();
                 break;
             }
             else{
             system("cls");
             cout<<"Invalid! Try Again"<<endl;
             exit(0);
             }
                
     break;   
 }
 }
 void balanceinquiry(){ //->Thrd function.
    
while(true){

     system("cls");

     cout<<"1.View Balance on Screen"<<endl;
         cout<<"2.Print Balance Receipt"<<endl;
             cout<<"3.Available Balance"<<endl;
                 cout<<"0.Return to Menu"<<endl;
    
             int a;
             cin>>a;
             if(a==1){
                 system("cls");
                 cout<<"your current balance is: 20,000"<<endl;

                 int a;
                cout<<"1.Exit!\n";
                cout<<"0.Return to Menu\n";
                 cin>>a;
                 if(a==0){
                system("cls");
                         show();
                 }
                else{
                    system("cls");
                    cout<<"GOOD..Bye!\n";
                    exit(0);
                }

                 
                
                //exit(0);
             }
        
             else if(a==2){
             system("cls");
                 cout<<"Nothing is special"<<endl;
                 break;
             }
             
             else if(a==3){
              system("cls");
                 cout<<" just wait for out answer"<<endl;
                 break;
             }
             else if(a==4){
                cout<<"hello"<<endl;
                exit(0);
             }
             else if(a==0){
                 system("cls");
                 
                 show();
                 break;
             }
             else{
             system("cls");
             cout<<"Invalid! Try Again"<<endl;
             exit(0);
             }
                
     break;   
 }
 }
  void ministatment(){ //->fourth function.
    
while(true){

     system("cls");

     cout<<"1.Saving Account"<<endl;
         cout<<"2.checking Account"<<endl;
             cout<<"3.Credit Account"<<endl;
                 cout<<"0.Return to Menu"<<endl;
    
             int a;
             cin>>a;
             if(a==1){
                 system("cls");
                 cout<<"Thanks"<<endl;
                exit(0);
             }
        
             else if(a==2){
             system("cls");
                 cout<<"Nothing"<<endl;
                exit(0);
             }
             
             else if(a==3){
              system("cls");
                 cout<<" just wait for out answer"<<endl;
                 exit(0);
             }
             else if(a==4){
                cout<<"hello"<<endl;
                exit(0);
             }
             else if(a==0){
                 system("cls");
                 
                 show();
                 break;
             }
             else{
             system("cls");
             cout<<"Invalid! Try Again"<<endl;
             exit(0);
             }
                
     break;   
 }
 }

   void fundtransfer(){ //->fifth function.
    
while(true){

     system("cls");

     cout<<"1.Own Account Transfer"<<endl;
         cout<<"2.Others Account Transfer"<<endl;
                 cout<<"0.Return to Menu"<<endl;
    
             int a;
             cin>>a;
             if(a==1){
                 system("cls");
                 cout<<"Thanks"<<endl;
                exit(0);
             }
        
             else if(a==2){
             system("cls");
                 cout<<"Nothing is special"<<endl;
                 exit(0);
             }
             
             else if(a==0){
                 system("cls");
                 
                 show();
                 break;
             }
             else{
             system("cls");
             cout<<"Invalid! Try Again"<<endl;
             exit(0);
             }
                
     break;   
 }
 }

   void changepin(){ //->sixth function.
    
while(true){

     system("cls");

     cout<<"1.Change Pin"<<endl;
         cout<<"2.Forget Pin"<<endl;
                 cout<<"0.Return to Menu"<<endl;
    
             int a;
             cin>>a;
             if(a==1){
                 system("cls");
                 cout<<"Thanks"<<endl;
                exit(0);
             }
        
             else if(a==2){
             system("cls");
                 cout<<"Nothing is special"<<endl;
                 exit(0);
             }
             
             else if(a==0){
                 system("cls");
                 
                 show();
                 break;
             }
             else{
             system("cls");
             cout<<"Invalid! Try Again"<<endl;
             exit(0);
             }
                
     break;   
 }
 }

   void fastcash(){ //->seventh function.
    
while(true){

     system("cls");

     cout<<"1.Saving Account"<<endl;
         cout<<"2.Checking  Account"<<endl;
             cout<<"3.Credit Account"<<endl;
                 cout<<"0.Return to Menu"<<endl;
                 cout<<"0.Return to Menu"<<endl;
    
             int a;
             cin>>a;
             if(a==1){
                 system("cls");
                 cout<<"you have successfully 500 withdraw from your account."<<endl;
                exit(0);
             }
        
             else if(a==2){
             system("cls");
                 cout<<"you have successfully 1000 withdraw from your account"<<endl;
                 exit(0);
             }
             
             else if(a==3){
              system("cls");
                 cout<<" just wait for out answer"<<endl;
                 exit(0);
             }
             else if(a==4){
                cout<<"hello"<<endl;
                exit(0);
             }
             else if(a==0){
                 system("cls");
                 
                 show();
                 break;
             }
             else{
             system("cls");
             cout<<"Invalid! Try Again"<<endl;
             exit(0);
             }
                
     break;   
 }
 }

 int main(){
     
     int a;
     cout<<"Enter your 4-digit pin"<<endl;
    for(int i=1; i<=4; i++){
        cin>>a;
        system("cls");
        if(a==3430){
                     show();
              while(true){

                    
         int a;
         cin>>a;
         if(a==1){
            cashwithdrawal();   
         }
         else if(a==2){
            cashdeposit();
         }
         else if(a==3){
            balanceinquiry();
         }
         else if(a==4){
            ministatment();
         }
         else if(a==5){
            fundtransfer();
         }
         else if(a==6){
            changepin();
         }
         else if(a==7){
            fastcash();
         }
         
         }

        }
                
        if(i==3){
                        system("cls");
            cout<<"Last try!we will block your ATM for 24(h)"<<endl;
          continue;
        }
        if(i==4){
                        system("cls");
            cout<<"We are block you ATM for 24(h),"<<endl;
            break;
        }
        else if(cin.fail()){
            cout<<"Please Enter just Integer number"<<endl;
            break;
        }
        else{
            cout<<"Try! Again"<<endl;
        }

        }
    
    return 0;
 }


