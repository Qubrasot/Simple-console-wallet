#pragma once

#ifndef _OUTCOME_H_
#define _OUTCOME_H_

#include "Operation.h"

class Outcome : public Operation
{
private:
public:
    void setOperation(int, int) override;
};

#endif