#include <stdlib.h>
#include "CalculatorValues.h"

void destroy(CalculatorValues *c){
    if(!c) return;

    free(c);
}