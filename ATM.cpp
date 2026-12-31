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
                show(); #include<iostream>
 #include<cstdlib>
 #include<conio.h>
 #include<string>
 #include<ctime>
 using namespace std;

 string getDateTime() {
    time_t now = time(0);                 // current time
    tm *lt = localtime(&now);             // convert to local time
    char buffer[50];
    strftime(buffer, sizeof(buffer), "%d-%m-%Y   %H:%M:%S", lt);
    return string(buffer);
}

     int getpin(){
        int pin =0;
        for(int k=1; k<=4; k++){
            char ch = _getch();
            if(ch<'0' || ch> '9'){
                k--;
                continue;
            }
            cout<<'*';
            pin=pin * 10 +(ch - '0');
        }
        cout<<endl;
        return pin;
    }

//->For select choices
     int getpinc(){

            while (true) {
        char ch = _getch();
        if (ch >= '0' && ch <= '7') {
            cout << ch << endl;
            return ch - '0';
        }
    }
    }
    //->For display info
int getMenuChoice() {
    while (true) {
        char ch = _getch();
        if (ch >= '1' && ch <= '7') {
            cout << ch << endl;
            return ch - '0';
        }
    }
}
double totalblnc(){
    return 80000;

}
   // ->for getAmount for user.
int getAmount() {
    int amount = 0;
    while (true) {
        char ch = _getch();
        if (ch >= '0' && ch <= '9' && amount <= 99999999) {
            if (amount == 0 && ch == '0') continue;   // no leading zero
            cout << ch;
            amount = amount * 10 + (ch - '0');
        }
        else if (ch == '\b' && amount > 0) {          // backspace
            cout << "\b \b";
            amount /= 10;
        }
        else if (ch == '\r' && amount > 0) {          // Enter
            cout << endl;
            return amount;
        }
    }
}
//->for colour style
void printstyle(const std::string& t, int c, bool b=true){
    cout<<"\033["<<b<<';'<<c<<'m'<<t<<"\033[0m";
}

 void show(){
        printstyle("1.First Cash\n",36);
        printstyle("2.Cash Deposit\n",36);
        printstyle("3.Balance Inquiry\n",36);
        printstyle("4.Mini Statment\n",36);
        printstyle("5.Fund Transfer\n",36);
        printstyle("6.Pin Change\n",36);
        printstyle("7.Cash Withdrawal\n",36);
                             
 }
 void cashwithdrawal(){ //->first function.
while(true){

     system("cls");
     
         cout<<"1.1000             2.2500"<<endl;
         cout<<endl;
             cout<<"3.5,000            4.10,000"<<endl;
             cout<<endl;
             cout<<"5.15,000           6.20,000"<<endl;
             cout<<endl;
             cout<<"7.More"<<endl;

    
             int a;
             a=getpinc();
             if(a==1){
                 system("cls");

             cout<<"     GILGIT BARANCH  "<<endl;
            cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;   // <-- date 
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 1000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK 80,000.00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
            a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                   exit(0);
             }
             }
        
             else if(a==2){
             system("cls");
             cout<<"     GILGIT BARANCH  "<<endl;
        cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 2,500.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK 80,000.00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
            int a;
            a=getpinc();
            if(a==1){
            system("cls");
                show();
             }else{
                   exit(0);
             }
            
             }
             
             else if(a==3){
            system("cls");
             cout<<"     GILGIT BARANCH  "<<endl;
            cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
            cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 5,000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK 80,000.00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();;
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
             cout<<"     GILGIT BARANCH  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 10,000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK 80,000.00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
            a=getpinc();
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
             cout<<"     GILGIT BARANCH  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 15,000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK 80,000.00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
            a=getpinc();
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
             cout<<"     GILGIT BARANCH  "<<endl;
            cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 20,000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK 80,000.00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             cout<<"1.30,000            2.40,000"<<endl;
             cout<<endl;
             cout<<"3.50,000            4.Your Amount"<<endl;

             int a;
             a=getpinc();
             if(a==1){
             system("cls");
             cout<<"     GILGIT BARANCH  "<<endl;
            cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 25,000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK 80,000.00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             cout<<"     GILGIT BARANCH  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 30,000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK 80,000.00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             cout<<"     GILGIT BARANCH  "<<endl;
           cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 40,000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK 80,000.00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
        
            int a;
            cout<<"Enter Your Amount\n";
            a=getAmount();
            
            if(a<500){
            
              system("cls");
                cout<<"you cannot transation the amount less then (500)\n";
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            
            }
        
            else if(a>=80000){
                  system("cls");
                cout<<"Sorry! yor have not enough balance!\n";
            }
            else{
                            system("cls");
             cout<<"     GILGIT BARANCH  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK "<<a<<".00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK "<<totalblnc()-a<<".00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;
            cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            }

            }
             else{
             system("cls");
             cout<<"Please Enter the valid number!"<<endl;
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
                 cout<<"0.Menu"<<endl;
            double blnc=80000;
              int a;
            a=getpinc();
             if(a==1){
                 system("cls");
            int b;
            cout<<"Enter the amount\n";
            b=getAmount();
            if(b<=499){
            system("cls");
             cout<<"Invalid amount!(greater or equal to 500)\n";

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
            blnc +=b;
            cout<<"     CASH DEPOSITE  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
            cout<<endl;
             cout<<"DEPOSITED AMOUNT    PAK    "<<b<<endl;
             cout<<"CURRENT BALALNCE    PAK   "<<blnc<<endl;
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                system("cls");
                   exit(0);
             }
             }
            }
             else if(a==2){
             system("cls");
            int b,c;
            cout<<"Enter Cheque number\n";
            c=getAmount();
            system("cls");
            cout<<"Enter Amount\n";
            b=getAmount();
            if(b<=499){
            system("cls");
             cout<<"Invalid amount!(greater or equal to 500)\n";

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
            blnc +=b;
            cout<<"     CHEQUE DEPOSITE  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
            cout<<endl;
             cout<<"CHEQUE NUMBER         :    "<<c<<endl;
             cout<<"DEPOSITED AMOUNT    PAK    "<<b<<endl;
             cout<<"CURRENT BALALNCE    PAK    "<<blnc<<endl;
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                system("cls");
                   exit(0);
             }
             }

             }
             
             else if(a==3){
                             system("cls");
            int b,c;
            cout<<"Enter Cheque number\n";
            c=getAmount();
            system("cls");
            cout<<"Enter Amount\n";
            b=getAmount();
            if(b<=499){
            system("cls");
             cout<<"Invalid amount!(greater or equal to 500)\n";

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
            blnc +=b;
            cout<<"       0WN ACCOUNT  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
            cout<<endl;
             cout<<"CHEQUE NUMBER         :    "<<c<<endl;
             cout<<"DEPOSITED AMOUNT    PAK    "<<b<<endl;
             cout<<"CURRENT BALALNCE    PAK    "<<blnc<<endl;
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                system("cls");
                   exit(0);
             }
             }
             }
             else if(a==4){
             system("cls");
            int b,c;
            cout<<"Enter Cheque number\n";
            c=getAmount();
            system("cls");
            cout<<"Enter Amount\n";
            b=getAmount();
            if(b<=499){
            system("cls");
             cout<<"Invalid amount!(greater or equal to 500)\n";

             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
            blnc -=b;
            cout<<"     DEPOSITE ANOTHER ACCOUNT  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
            cout<<endl;
             cout<<"CHEQUE NUMBER         :    "<<c<<endl;
             cout<<"DEPOSITED AMOUNT    PAK    "<<b<<endl;
             cout<<"CURRENT BALALNCE    PAK    "<<blnc<<endl;
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             exit(0);
             }
                
     break;   
 }
 }
 void balanceinquiry(){ //->Third function.
    
while(true){

     system("cls");

     cout<<"1.View Balance on Screen"<<endl;
         cout<<"2.Print Balance Receipt"<<endl;
             cout<<"3.Available Balance"<<endl;
                 cout<<"0.Return to Menu"<<endl;
    
             int a;
             a=getpinc();
             if(a==1){
                 system("cls");
             cout<<"     BALANCE RECEIPT  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 0000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK "<<totalblnc()<<endl;
            cout<<endl;
             cout<<endl;

                 int a;
                cout<<"1.Exit!\n";
                cout<<"0.Menu\n";
                a=getpinc();
                 if(a==0){
                system("cls");
                         show();
                 }
                else{
                    system("cls");
                    cout<<"GOOD..Bye!\n";
                    exit(0);
                }

             }
        
             else if(a==2){
             system("cls");
             cout<<"     GILGIT BARANCH  "<<endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 00,000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK "<<totalblnc()<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;

               int a;
                cout<<"1.Exit!\n";
                cout<<"0.Menu\n";
                a=getpinc();
                 if(a==0){
                system("cls");
                         show();
                 }
                else{
                    system("cls");
                    cout<<"GOOD..Bye!\n";
                    exit(0);
                }
             }
             
             else if(a==3){
                 system("cls");
             cout<<"     AVAILABLE BALANCE  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK 0000.00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK "<<totalblnc()<<endl;
            cout<<endl;
             cout<<endl;

                 int a;
                cout<<"1.Exit!\n";
                cout<<"0.Menu\n";
                a=getpinc();
                 if(a==0){
                system("cls");
                         show();
                 }
                else{
                    system("cls");
                    cout<<"GOOD..Bye!\n";
                    exit(0);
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
             a=getpinc();
             if(a==1){
                 system("cls");
                 cout<<"---Saving Accound Statment--"<<endl;
                 cout<<"Deposit          +5000"<<endl;
                 cout<<"Withdrawal       -2000"<<endl;
                 cout<<"Balance           80,000"<<endl;
                 cout<<endl;
                 int a;
                cout<<"1.Exit!\n";
                cout<<"0.Menu\n";
                a=getpinc();
                 if(a==0){
                system("cls");
                         show();
                 }
                else{
                    system("cls");
                    cout<<"GOOD..Bye!\n";
                    exit(0);
                }
             }
        
             else if(a==2){
                 system("cls");
                 cout<<"---Checking Accound Statment--"<<endl;
                 cout<<"Deposit          +8000"<<endl;
                 cout<<"Withdrawal       -2000"<<endl;
                 cout<<"Balance           65,000"<<endl;
                 cout<<endl;
                 int a;
                cout<<"1.Exit!\n";
                cout<<"0.Menu\n";
                a=getpinc();
                 if(a==0){
                system("cls");
                         show();
                 }
                else{
                    system("cls");
                    cout<<"GOOD..Bye!\n";
                    exit(0);
                }
             }
             
             else if(a==3){
                 system("cls");
                 cout<<"---Credit Accound Statment--"<<endl;
                 cout<<"Purchase          +5000"<<endl;
                 cout<<"payment           +2000"<<endl;
                 cout<<"Balance           -3000"<<endl;
                 cout<<endl;
                 int a;
                cout<<"1.Exit!\n";
                cout<<"0.Menu\n";
                a=getpinc();
                 if(a==0){
                system("cls");
                         show();
                 }
                else{
                    system("cls");
                    cout<<"GOOD..Bye!\n";
                    exit(0);
                }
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
                 cout<<"0.Menu"<<endl;
    
             int a;
             a=getpinc();
             if(a==1){
                 system("cls");
            int a,b;
            cout<<"Enter Receiver no\n";
            a=getAmount();
            system("cls");
            cout<<"Enter the Amount\n";
            b=getAmount();

            if(b<500){
              system("cls");
            cout<<"you cannot transfer the amount less then (500)\n";
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            }
            else if(b>=80000){
                  system("cls");
                cout<<"Sorry! yor have not enough balance!\n";
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             cout<<"     TRANSFER SUCCESSFULY  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"RECEIVER          ALI KHAN \n";
            cout<<"FEE               PAK  0.00\n";
            cout<<"TRANSFER AMOUNT   PAK "<<b<<".00"<<endl;
            cout<<"AVAILABLE BALANCE PAK "<<80000-b<<".00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;
            cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            }
                
             }
        
             else if(a==2){
                 system("cls");
            int a,b;
            cout<<"Enter Receiver no\n";
            cin>>a;
            system("cls");
            cout<<"Enter the Amount\n";
            b=getAmount();

            if(b<500){
              system("cls");
             cout<<"you cannot transfer the amount less then (500)\n";
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            }
            else if(b>=80000){
                  system("cls");
                cout<<"Sorry! yor have not enough balance!\n";
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             cout<<"     TRANSFER SUCCESSFULY  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"RECEIVER          JAVAD KHAN \n";
            cout<<"FEE               PAK  0.00\n";
            cout<<"TRANSFER AMOUNT   PAK "<<b<<".00"<<endl;
            cout<<"AVAILABLE BALANCE PAK "<<80000-b<<".00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;
            cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             a=getpinc();
             if(a==1){
                 system("cls");
                 cout<<"We are working on it..comming soon"<<endl;
                               int a;
                cout<<"1.Exit!\n";
                cout<<"0.Menu\n";
                a=getpinc();
                 if(a==0){
                system("cls");
                         show();
                 }
                else{
                    system("cls");
                    cout<<"GOOD..Bye!\n";
                    exit(0);
                }
             }
        
             else if(a==2){
             system("cls");
                 cout<<"We are working on it..comming soon"<<endl;
               int a;
                cout<<"1.Exit!\n";
                cout<<"0.Menu\n";
                a=getpinc();
                 if(a==0){
                system("cls");
                         show();
                 }
                else{
                    system("cls");
                    cout<<"GOOD..Bye!\n";
                    exit(0);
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
    
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
        
            int a;
            cout<<"Enter Your Amount\n";
            a=getAmount();
            
            if(a<500){
            
              system("cls");
                cout<<"you cannot transation the amount less then (500)\n";
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            
            }
        
            else if(a>=80000){
            system("cls");
             cout<<"Sorry! yor have not enough balance!\n";
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             cout<<"     GILGIT BARANCH  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK "<<a<<".00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK "<<totalblnc()-a<<".00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;
            cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            }
             }
        
             else if(a==2){
                system("cls");
        
            int a;
            cout<<"Enter Your Amount\n";
            a=getAmount();
            
            if(a<500){
            
              system("cls");
                cout<<"you cannot transation the amount less then (500)\n";
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            
            }
        
            else if(a>=80000){
                  system("cls");
                cout<<"Sorry! yor have not enough balance!\n";
            cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             cout<<"     GILGIT BARANCH  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK "<<a<<".00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK "<<totalblnc()-a<<".00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;
            cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            }


             }
             
             else if(a==3){

            system("cls");
        
            int a;
            cout<<"Enter Your Amount\n";
            a=getAmount();
            
            if(a<500){
            
              system("cls");
                cout<<"you cannot transation the amount less then (500)\n";
             cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
             if(a==1){
            system("cls");
                show();
             }else{
                 system("cls");
                   exit(0);
             }
            
            }
        
            else if(a>=80000){
                  system("cls");
                cout<<"Sorry! yor have not enough balance!\n";
            cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             cout<<"     GILGIT BARANCH  "<<endl;
             cout<<endl;
            cout << "DATE/TIME   " << getDateTime() << endl;
              cout<<endl;
              cout<<"CARD      2348748********4525"<<endl;
            cout<<"A/C       ********03474"<<endl;
            cout<<"TRANSACTION AMOUNT   PAK "<<a<<".00"<<endl;
            cout<<"AVAILABLE BALANCE    PAK "<<totalblnc()-a<<".00"<<endl;
            cout<<endl;
            cout<<"           THANKS YOU      "<<endl;
             cout<<endl;
            cout<<"1.Menu\n";
             cout<<"2.Exit\n";
             int a;
             a=getpinc();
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
             exit(0);
             }
                
     break;   
 }
 }


 int main(){
int a;
for(int i=0; i<=4; i++){
    cout<<"Enter your 4-digit pin\n";
    a=getpin();
    system("cls");
    if(a==3430){
                system("cls");
        if(a==3430){
                     show();
              while(true){

                    
         int a;
         a=getMenuChoice();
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
    }
    if(i==3){
        system("cls");
        cout<<"Last try! we will block your ATM for 24(h)\n";
        continue;
    }
    if(i==4){
        system("cls");
        cout<<"We are block you ATM for 24(h)\n";
        exit(0);
    }
    else{
        system("cls");
    cout<<"Try! Again\n";
}
}
    return 0;
 }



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


