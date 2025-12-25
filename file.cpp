 #include <iostream>
 using namespace std;
 int main(){
 	asim:
    double balance,  withdraw, deposti;
    int option;
    balance = 0;
    bool quit = false;
    do
 	{
    	cout << "========================= \n";
    	cout << "      ATM MACHINE\n";
    	cout << "========================= \n";
        cout << "1) Check balance: \n";
        cout << "2) Deposit: \n";
        cout << "3) Withdraw: \n";
        cout << "4) Transfer: \n";
        cout << "5) Exit: \n";
        cout << "========================= \n";
        cout << "\nEnter an option: ";
        cin >> option;
        switch (option)
        {
        case 1:
            cout <<" \nYour balance is: " << balance << endl;
            break;
        
        case 2:
            cout << "\nHow much money do you want to deposit: ";
            cin >> deposti;
            balance += deposti;
            cout << "\nDeposit successful:new balance is: "<< balance << endl;
            break; 
        case 3:
            cout << "\nHow much money do you want to withdraw: ";
            cin >> withdraw;
            if (balance < withdraw){
            	cout << "\nInsufficient balance. \n"<<endl;
 			} else{
            balance -= withdraw;
            cout << "\nWithdraw successful: new balance is: "<< balance << endl;
        }
            break;
		case 4:
			cout <<"\nThis service is currently not available. "<< endl;
			break;
		default:
			if (option >= 5){
				cout<<"\nPlease try agian enter an option: \n"<<endl;
				break;
			}
        }
    }
 	while (option != 5); 	
    goto asim;
 }
