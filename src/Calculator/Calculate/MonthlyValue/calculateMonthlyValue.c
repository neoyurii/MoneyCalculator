#include "calculateMonthlyValue.h";

double calculateMonthlyValue(const double monthly, const int time){
    if (!monthly || !time)
    {
        return 0;
    }

    if (time <= 0)
    {
        return 0;
    }

    return monthly * time;
}