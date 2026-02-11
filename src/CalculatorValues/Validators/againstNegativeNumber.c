#include "CalculatorValuesValidator.h"
#include "Errors/ErrorsCodes.h"

ErrorsCodes againstDoubleNegativeNumber(double *n)
{
    againstDoubleNullValue(n);

    if (n < 0)
        return NEGATIVE_NUMBER;

    return OK;
}
ErrorsCodes againstIntNegativeNumber(int *n)
{
    againstIntNullValue(n);

    if (n < 0)
        return NEGATIVE_NUMBER;

    return OK;
}
ErrorsCodes againstFloatNegativeNumber(float *n)
{
    againstFloatNullValue(n);

    if (n < 0)
        return NEGATIVE_NUMBER;

    return OK;
}