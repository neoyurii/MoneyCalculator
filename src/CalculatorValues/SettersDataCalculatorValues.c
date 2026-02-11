#include "CalculatorValues.h"
#include "./Validators/CalculatorValuesValidator.h"
#include "Errors/ErrorsCodes.h"

ErrorsCodes set_initialValue(CalculatorValues *c, double initialValue)
{
    againstDoubleNullValue(&initialValue);
    againstDoubleNegativeNumber(&initialValue);

    c->initialValue = initialValue;
    
    return OK;
}

ErrorsCodes set_monthlyValue(CalculatorValues *c, double monthlyValue)
{
    if (!c)
        return 0;
    
    againstDoubleNegativeNumber(&monthlyValue);

    c->monthlyValue = monthlyValue;
    return OK;
}

ErrorsCodes set_tax(CalculatorValues *c, float tax)
{
    if (!c)
        return 0;
    
    againstFloatNegativeNumber(&tax);

    c->tax = tax;
    return OK;
}

ErrorsCodes set_time(CalculatorValues *c, int time)
{
    if (!c)
        return 0;

    againstIntNegativeNumber(&time);

    c->time = time;
    return OK;
}