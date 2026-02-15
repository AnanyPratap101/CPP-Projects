#include <iostream>
#include <iomanip>

void showbalance(float balance){
    std::cout<<"Your balance is $"<<std::setprecision(2)<<std::fixed<< balance<<"\n";
}
float deposit(){
    float amount;
    std::cout<<"Enter amount to be deposited $";
    std::cin>>amount;
    if(amount<0){
        std::cout<<"Invalid amount\n";
        return 0;
    }
    return amount;
}
float withdraw(float blanace){
    float cash;
    std::cout<<"Enter amount to be withdrawn $";
    std::cin>>cash;
    if(cash>blanace){
        std::cout<<"Not enough Balance\n";
        return 0;
    }
    if(cash<0){
        std::cout<<"Invalid Amount\n";
        return 0;
    }
    return cash;
}

int main() {
    float balance=0;
    int choice;
    do{
        std::cout<<"1.Show Balance\n2.Deposit\n3.Withdraw\n4.Exit\nEnter your choice :\n";
        std::cin>>choice;
        std::cin.clear();    // used to clear input which are not integers
        fflush(stdin);       // --->----^
        switch(choice){
        case 1: showbalance(balance);break;
        case 2: balance+=deposit();
                break;
        case 3: balance-= withdraw(balance);
                break;
        case 4 : std::cout<<"Thanks\n";break;
        default : std::cout<<"No choice Entered\n";
        }
    }while(choice!=4);

    return 0;
}