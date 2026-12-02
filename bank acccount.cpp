#include<iostream>
void showBalance(double balance);
double deposit();
double withdraw(double balance);
int main()
{
    double balance=0;
    int choice=0;

    do{
    std::cout<<"****************\n";
    std::cout<<"enter your choice:\n";
    std::cout<<"****************\n";
    std::cout<<"1.Show Balance\n";
    std::cout<<"2.Deposit Money\n";
    std::cout<<"3.Withdraw Money\n";
    std::cout<<"4.Exit\n";
    std::cin>>choice;

    switch(choice){
        case 1:showBalance(balance);
        break;

        case 2:balance+=deposit();
        break;

        case 3:balance-=withdraw(balance);
        break;

        case 4:std::cout<<"Thanks for visiting!\n";
        break;
        default:std::cout<<"invalid choice";
    }
}while(choice!=4);

return 0;
}
void showBalance(double balance){
   std::cout<<"your balance is: $"<<balance<<'\n';

}
double deposit(){
    
        double amount=0;
        std::cout<<"enter amount to be deposited";
        std::cin>>amount;
    
    return 0;

}
double withdraw(double balance){
return 0;
}
