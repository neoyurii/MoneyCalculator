#include <stdlib.h>
#include "CalculatorValues.h"

CalculatorValues *create(void){
    CalculatorValues *values = malloc(sizeof(CalculatorValues));
    if(!values) return NULL;

    init(values);

    return values;
}