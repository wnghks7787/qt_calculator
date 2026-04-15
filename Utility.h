#ifndef UTILITY_H
#define UTILITY_H

class Utility
{
public:
    static int check_digit_count(int digit);
    static int find_last_digit(int digit);

    enum Oper{DEFAULT, ADD, SUBTRACT, MULTIPLE, DIVIDE};
};

#endif // UTILITY_H
