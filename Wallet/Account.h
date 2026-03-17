#pragma once

#ifndef _ACCOUNT_H_
#define _ACCOUNT_H_

#include <string>
#include <vector>
#include "Income.h"
#include "Outcome.h"

using namespace std;

class Account
{
private:
    int balance;
    string name;
    vector<Income> incomeList;
    vector<Outcome> outcomeList;

public:
    int getBalance();

    string getName();

    void setName(string name);

    void addIncome(int amount, int category);

    void addOutcome(int amount, int category);

    void operator=(const Account &acc);

    int incomeStat(int category);
    int outcomeStat(int category);

    size_t incomeListSize();
    size_t outcomeListSize();
};

#endif