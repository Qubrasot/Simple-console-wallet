#pragma once

#ifndef _OPERATION_H_
#define _OPERATION_H_

class Operation
{
protected:
    int amount;
    int category;

public:
    virtual void setOperation(int, int) = 0;
    int getAmount();
    int getCategory();
};
#endif