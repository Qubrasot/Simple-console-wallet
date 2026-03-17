#include "Account.h"

int Account::getBalance()
{
    return balance;
}

string Account::getName()
{
    return name;
}

void Account::setName(string name)
{
    this->name = name;
}

void Account::addIncome(int amount, int category)
{
    Income in;
    in.setOperation(amount, category);
    incomeList.push_back(in);
    balance += amount;
}

void Account::addOutcome(int amount, int category)
{
    Outcome ou;
    ou.setOperation(amount, category);
    outcomeList.push_back(ou);
    balance -= amount;
}

void Account::operator=(const Account &acc)
{
    this->balance = acc.balance;
    this->name = acc.name;
    this->incomeList = acc.incomeList;
    this->outcomeList = acc.outcomeList;
}

int Account::incomeStat(int category)
{
    int res;
    for (int i = 0; i < incomeList.size(); i++)
    {
        if (incomeList.at(i).getCategory() == category)
        {
            res += incomeList.at(i).getAmount();
        }
    }
    return res;
}

int Account::outcomeStat(int category)
{
    int res;
    for (int i = 0; i < outcomeList.size(); i++)
    {
        if (outcomeList.at(i).getCategory() == category)
        {
            res += outcomeList.at(i).getAmount();
        }
    }
    return res;
}

size_t Account::incomeListSize()
{
    return incomeList.size();
}

size_t Account::outcomeListSize()
{
    return outcomeList.size();
}