#include "ConsoleInt.h"

void Console::start()
{
    int op;
    do
    {
        cout << "~~~~~~~~Menu~~~~~~~~" << endl;
        cout << "1. Accounts menu" << endl;
        cout << "2. Operations" << endl;
        cout << "0. Exit" << endl;
        cout << "~~~~~~~~~~~~~~~~~~~~" << endl;
        cout << "Choose (0-2): ";
        cin >> op;

        try
        {
            if (op < 0 || op > 2)
            {
                throw out_of_range("Invalid input. Only numbers from 0 to 2.");
            }
            if (op == 1)
            {
                accountsMenu();
            }
            else if (op == 2)
            {
                operationsMenu();
            }
        }
        catch (const out_of_range &e)
        {
            cerr << e.what() << endl
                 << endl;
        }

    } while (op != 0);
}

void Console::accountsMenu()
{
    int op;
    do
    {
        cout << "~~~~~~~~Account Menu~~~~~~~~" << endl;
        cout << "1. Create account" << endl;
        cout << "2. Delete account" << endl;
        cout << "3. List of accounts" << endl;
        cout << "0. Exit" << endl;
        cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;
        cout << "Choose (0-3): ";
        cin >> op;

        try
        {
            if (op < 0 || op > 3)
            {
                throw out_of_range("Invalid input. Only numbers from 0 to 3.");
            }

            if (op == 1)
            {
                string name;
                cout << "Name account: ";
                cin >> name;
                list.createAccount(name);
                cout << "Account created succesfuly!" << endl
                     << endl;
            }
            else if (op == 2)
            {
                int i;
                if (list.isEmpty())
                {
                    cout << "List of accounts is empty!" << endl
                         << endl;
                }
                else
                {
                    list.printList();
                    cout << "Which account: ";
                    cin >> i;
                    try
                    {
                        if (i < 1 || i > list.size())
                        {
                            throw out_of_range("Invalid input.");
                        }

                        list.deleteAccount(i - 1);
                        cout << "Account deleted succesfuly!" << endl
                             << endl;
                    }
                    catch (const out_of_range &e)
                    {
                        cerr << e.what() << endl;
                    }
                }
            }
            else if (op == 3)
            {
                if (list.isEmpty())
                {
                    cout << "List of accounts is empty!" << endl
                         << endl;
                }
                else
                {
                    list.printList();
                }
            }
        }
        catch (const out_of_range &e)
        {
            cerr << e.what() << endl
                 << endl;
        }
    } while (op != 0);
}

void Console::operationsMenu()
{
    int op;
    do
    {
        cout << "~~~~~~~~Operations Menu~~~~~~~~" << endl
             << "1. Add income" << endl
             << "2. Add outcome" << endl
             << "3. Transaction between accounts" << endl
             << "4. Get all outcome stat" << endl
             << "5. Get all income stat" << endl
             << "6. Get balance" << endl
             << "0. Exit" << endl
             << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl
             << "Choose (0-6): ";
        cin >> op;
        try
        {
            if (op < 0 || op > 6)
            {
                throw out_of_range("Invalid input. Only numbers from 0 to 6.");
            }
            if (op == 1)
            {
                if (!list.isEmpty())
                {
                    int index;
                    list.printList();
                    cout << "To which account?: ";
                    cin >> index;
                    if (index > list.size() || index < 1)
                    {
                        cout << "Invalid input!" << endl;
                    }
                    else
                    {
                        int amount, cat;
                        cout << "Amount of money: ";
                        cin >> amount;
                        cout << "Wich category: " << endl
                             << "1. Salary" << endl
                             << "2. Dividends" << endl
                             << "3. Transfer" << endl
                             << "Choose: ";
                        cin >> cat;
                        if (!(cat < 1) && !(cat > 3))
                        {
                            list.getAccout(index - 1).addIncome(amount, cat);
                            cout << "Income added succesfuly!" << endl
                                 << endl;
                        }
                        else
                        {
                            cout << "Invalid input!" << endl
                                 << endl;
                        }
                    }
                }
                else
                {
                    cout << "List of accounts is empty!" << endl
                         << endl;
                }
            }
            else if (op == 2)
            {
                if (!list.isEmpty())
                {
                    int index;
                    list.printList();
                    cout << "To which account?: ";
                    cin >> index;
                    if (index > list.size() || index < 1)
                    {
                        cout << "Invalid input!" << endl
                             << endl;
                    }
                    else
                    {
                        int amount, cat;
                        cout << "Amount of money: ";
                        cin >> amount;
                        cout << "Wich category: " << endl
                             << "1. Rent" << endl
                             << "2. Food" << endl
                             << "3. Transfer" << endl
                             << "Choose: ";
                        cin >> cat;
                        if (!(cat < 1) && !(cat > 3))
                        {
                            list.getAccout(index - 1).addOutcome(amount, cat);
                            cout << "Outcome added succesfuly!" << endl
                                 << endl;
                        }
                        else
                        {
                            cout << "Invalid input!" << endl
                                 << endl;
                        }
                    }
                }
                else
                {
                    cout << "List of accounts is empty!" << endl
                         << endl;
                }
            }
            else if (op == 3)
            {
                if (!list.isEmpty())
                {
                    int index1, index2;
                    list.printList();
                    cout << "From which account?: ";
                    cin >> index1;
                    cout << "To which account?: ";
                    cin >> index2;
                    if (index1 > list.size() || index1 < 1 || index2 > list.size() || index2 < 1)
                    {
                        cout << "Invalid input!" << endl
                             << endl;
                    }
                    if (index1 == index2)
                    {
                        cout << "You can't transfer from one to the same account" << endl
                             << endl;
                    }
                    else
                    {
                        int amount;
                        cout << "Amount of money: ";
                        cin >> amount;
                        list.getAccout(index1 - 1).addOutcome(amount, 3);
                        list.getAccout(index2 - 1).addIncome(amount, 3);
                        cout << "Transaction complete!" << endl
                             << endl;
                    }
                }
                else
                {
                    cout << "List of accounts is empty!" << endl
                         << endl;
                }
            }
            else if (op == 4)
            {
                if (!list.isEmpty())
                {
                    int index;
                    list.printList();
                    cout << "Choose account: ";
                    cin >> index;
                    if (index > list.size() || index < 1)
                    {
                        cout << "Invalid input!" << endl
                             << endl;
                    }
                    else
                    {
                        if (list.getAccout(index - 1).outcomeListSize() != 0)
                        {
                            int cat;
                            cout << "Wich category: " << endl
                                 << "1. Rent" << endl
                                 << "2. Food" << endl
                                 << "3. Transfer" << endl
                                 << "Choose: ";
                            cin >> cat;
                            if (cat < 1 || cat > 3)
                            {
                                cout << "Invalid input" << endl
                                     << endl;
                            }
                            else
                            {
                                cout << "Total outcome: " << list.getAccout(index - 1).outcomeStat(cat) << endl
                                     << endl;
                            }
                        }
                    }
                }
                else
                {
                    cout << "List of accounts is empty!" << endl
                         << endl;
                }
            }
            else if (op == 5)
            {
                if (!list.isEmpty())
                {
                    int index;
                    list.printList();
                    cout << "Choose account: ";
                    cin >> index;
                    if (index > list.size() || index < 1)
                    {
                        cout << "Invalid input!" << endl
                             << endl;
                    }
                    else
                    {
                        if (list.getAccout(index - 1).incomeListSize() != 0)
                        {
                            int cat;
                            cout << "Wich category: " << endl
                                 << "1. Salary" << endl
                                 << "2. Dividends" << endl
                                 << "3. Transfer" << endl
                                 << "Choose: ";
                            cin >> cat;
                            if (cat < 1 || cat > 3)
                            {
                                cout << "Invalid input" << endl
                                     << endl;
                            }
                            else
                            {
                                cout << "Total income: " << list.getAccout(index - 1).incomeStat(cat) << endl
                                     << endl;
                            }
                        }
                    }
                }
                else
                {
                    cout << "List of accounts is empty!" << endl
                         << endl;
                }
            }
            else if (op == 6)
            {
                int index;
                list.printList();
                cout << "To which account?: ";
                cin >> index;
                if (index > list.size() || index < 1)
                {
                    cout << "Invalid input!" << endl
                         << endl;
                }
                else
                {
                    list.printAccountInfo(index - 1);
                    cout << endl;
                }
            }
        }
        catch (const out_of_range &e)
        {
            cerr << e.what() << endl
                 << endl;
        }
    } while (op != 0);
}