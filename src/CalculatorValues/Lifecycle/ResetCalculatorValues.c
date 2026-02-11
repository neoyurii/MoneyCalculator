#include "CalculatorValues.h"

void reset(CalculatorValues *c)
{
    if (!c)
    {
        return;
    }

    init(c);
}