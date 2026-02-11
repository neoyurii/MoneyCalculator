#ifndef CALCULATORVALUESVALIDATOR
#define CALCULATORVALUESVALIDATOR
#include "Errors/ErrorsCodes.h"

//Values
ErrorsCodes againstDoubleNegativeNumber(double *n);
ErrorsCodes againstIntNegativeNumber(int *n);
ErrorsCodes againstFloatNegativeNumber(float *n);

ErrorsCodes againstDoubleNullValue(double *n);
ErrorsCodes againstIntNullValue(int *n);
ErrorsCodes againstFloatNullValue(float *n);

#endif