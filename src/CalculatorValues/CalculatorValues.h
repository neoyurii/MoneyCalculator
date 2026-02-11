#ifndef CALCULATORVALUES
#define CALCULATORVALUES
#include "Errors/ErrorsCodes.h"

typedef struct CalculatorValues
{
    double initialValue;
    double monthlyValue;
    float tax;
    int time;
} CalculatorValues;

//LifeCycle
CalculatorValues *create(void);
void init(CalculatorValues *c);
void destroy(CalculatorValues *c);
void reset(CalculatorValues *c);

//Setters
ErrorsCodes set_initialValue(CalculatorValues *c, double initialValue);
ErrorsCodes set_monthlyValue(CalculatorValues *c, double monthlyValue);
ErrorsCodes set_tax(CalculatorValues *c, float tax);
ErrorsCodes set_time(CalculatorValues *c, int time);

//Utils
int is_valid_calculator_values(CalculatorValues *c);

#endif