#ifndef CALCULATOR
#define CALCULATOR
#include "../CalculatorValues/CalculatorValues.h"

typedef struct Calculator{
    CalculatorValues values;
    double result;
} Calculator;


double calculate(CalculatorValues *calc);



#endif