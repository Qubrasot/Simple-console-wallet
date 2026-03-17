#pragma once

#ifndef _ACCOUNTLIST_H_
#define _ACCOUNTLIST_H_

#include <vector>
#include <iostream>
#include "Account.h"

using namespace std;

class AccountList
{
private:
    vector<Account> list;

public:
    void printList();
    void deleteAccount(int i);
    void createAccount(string name);
    bool isEmpty();
    size_t size();
    Account &getAccout(int index);
    void printAccountInfo(int index);
};

#endif