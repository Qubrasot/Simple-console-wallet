#include "AccountList.h"

void AccountList::printList()
{
    cout << "List of accounts:" << endl;
    for (int i = 0; i < list.size(); i++)
    {
        cout << i + 1 << ". " << list.at(i).getName() << endl;
    }
}

void AccountList::deleteAccount(int i)
{
    list.at(i) = list.at(list.size() - 1);
    list.pop_back();
}

void AccountList::createAccount(string name)
{
    Account acc = Account();
    acc.setName(name);
    list.push_back(acc);
}

bool AccountList::isEmpty()
{
    return list.empty();
}

size_t AccountList::size()
{
    return list.size();
}

Account &AccountList::getAccout(int index)
{
    return list.at(index);
}

void AccountList::printAccountInfo(int index)
{
    cout << "Account name: " << list.at(index).getName() << endl
         << "Balance: " << list.at(index).getBalance() << endl;
}