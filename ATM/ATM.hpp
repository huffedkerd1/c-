#include<iostream>
#include<string>



class User
{
    private:
        int PIN_;
        std::string Pass_;
        std::string Name_;
        std::string Username_;
        int Acc_num_;
        int Balance_;
    public:
    User(int PIN ,std::string Pass ,std::string Name ,std::string Username,int Acc_num,int Balance);


    int withdraw(int paisa);

    int deposit();

    int get_PIN();

    std::string get_Pass();

    std::string get_name();

    std:: string get_Username();

    int get_Acc_Num();

    int get_Balance();

    void set_PIN(int pin);

    void set_Pass(std::string pass);

    void set_Name(std::string name);

    void set_Username(std::string username);

    void set_Acc_num(int acc_num);

    void set_Balance(int balance);
    

    ~User();
};

