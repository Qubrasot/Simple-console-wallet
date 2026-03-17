#pragma once

#ifndef _CONSOLEINT_H_
#define _CONSOLEINT_H_

#include <iostream>
#include <stdexcept>
#include "AccountList.h"

using namespace std;

class Console
{
private:
    AccountList list;

public:
    void start();

    void accountsMenu();

    void operationsMenu();
};
#endif