#include "CalculatorValues.h"

void init(CalculatorValues *c)
{
    if(!c) return;
    
    c->initialValue = 0;
    c->monthlyValue = 0;
    c->tax = 0;
    c->time = 0;
}