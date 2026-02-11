#include "CalculatorValuesValidator.h"
#include "Errors/ErrorsCodes.h"

ErrorsCodes againstDoubleNullValue(double *n)
{
    if (!n)
        return NULL_VALUE;
    return OK;
}
ErrorsCodes againstIntNullValue(int *n)
{
    if (!n)
        return NULL_VALUE;
    return OK;
}
ErrorsCodes againstFloatNullValue(float *n)
{
    if (!n)
        return NULL_VALUE;
    return OK;
}