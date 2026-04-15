#include "Utility.h"


int Utility::check_digit_count(int digit)
{
    int count = 0;

    while(digit > 0)
    {
        digit /= 10;
        count++;
    }

    return count;
}

int Utility::find_last_digit(int digit)
{
    if(digit <= 0)
    {
        return 0;
    }
    else
    {
        return digit % 10;
    }
}