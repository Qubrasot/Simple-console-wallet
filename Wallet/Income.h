#pragma once

#ifndef _INCOME_H_
#define _INCOME_H_

#include "Operation.h"

class Income : public Operation
{
private:
public:
    void setOperation(int, int) override;
};

#endif