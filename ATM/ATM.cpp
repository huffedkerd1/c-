#include "ATM.hpp"

User::User(int PIN, std::string Pass, std::string Name, std::string Username, int Acc_num, int Balance)
    : PIN_(PIN),
      Pass_(Pass),
      Name_(Name),
      Username_(Username),
      Acc_num_(Acc_num),
      Balance_(Balance){}

int User::get_PIN()
{
    return PIN_;
}
std::string User::get_Pass()
{
    return Pass_;
}

std::string User::get_name()
{
    return Name_;
}

std::string User::get_Username()
{
    return Username_;
}

int User::get_Acc_Num()
{
    return Acc_num_;
}

int User::get_Balance()
{
    return Balance_;
}

void User::set_PIN(int pin)
{
    PIN_ = pin;
}

void User::set_Pass(std::string pass)
{
    Pass_ = pass;
}

void User::set_Name(std::string name)
{
    Name_ = name;
}

void User::set_Username(std::string username)
{
    Username_ = username;
}

void User::set_Acc_num(int acc_num)
{
    Acc_num_ = acc_num;
}

void User::set_Balance(int balance)
{
    Balance_ = balance;
}

int User::withdraw(int paisa)
{
    Balance_ -= paisa;
if (paisa > Balance_ )
{
    std::cout << "Transition Incomplete";
    return 0;
}

    return Balance_;
    
}

int User::deposit(){

    int new_paisa;
    std:: cout << "ENTER AMOUNT TO DEPOSIT " << std:: endl;
    std:: cin >> new_paisa;
    Balance_ += new_paisa;

    return Balance_;
}

User::~User()
{
}

int main()
{
    User u1(1234, "password", "Ahmad", "Ahmad1423", 10203040, 999);

    u1.set_PIN(1122);
    u1.set_Pass("New Password");
    u1.set_Name("AHMAD KAMRAN");
    u1.set_Username("ahmadkamran1020");
    u1.set_Acc_num(34534526);
    u1.set_Balance(100000000);

    u1.withdraw(12000);
    u1.deposit();

    std::cout << "Your PIN is " << u1.get_PIN() << std::endl;
    std::cout << "Your Password is " << u1.get_Pass() << std::endl;
    std::cout << "Your Name is " << u1.get_name() << std::endl;
    std::cout << "Your Username is " << u1.get_Username() << std::endl;
    std::cout << "Your Account Number is " << u1.get_Acc_Num() << std::endl;
    std::cout << "Your Balance is " << u1.get_Balance() << std::endl;
    
    return 0;
}