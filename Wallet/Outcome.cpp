#include "Outcome.h"

void Outcome::setOperation(int amount, int category)
{
    this->amount = -amount;
    this->category = category;
}
