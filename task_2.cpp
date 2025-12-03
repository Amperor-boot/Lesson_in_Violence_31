#include "header.h"

using namespace std;

struct account
{
    uint16_t    number;
    string      holder;
    double    balance;
};

void change_balance(account* current, double assigned)
{
    current->balance = assigned;
}

void task_2()
{
    account my;

    cout << "¬ведите номер счЄта:\t";
    cin >> my.number;

    cout << "¬ведите им€ владельца:\t";
    cin >> my.holder;

    cout << "¬ведите баланс:\t";
    cin >> my.balance;

    double new_balance;
    cout << "¬ведите новый баланс:\t";
    cin >> new_balance;
    change_balance(&my, new_balance);
    
    cout << "¬аш счЄт:\t" << my.holder << "\t" << my.number << "\t" << my.balance << endl;
}