#include <stdio.h>
#include "FormaterValue.h"

void moneyFormater(const double *value){
    if(!value){
        return 0;
    }

    printf("%.2lf", value);
}