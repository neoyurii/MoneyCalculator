#ifndef CALCULATORMODE;
#define CALCULATORMODE;

typedef enum CalculatorMode {
    YEAR,
    MONTH
} CalculatorMode;

void set_calculator_mode(CalculatorMode *cm);

int calculateTime();

#endif;