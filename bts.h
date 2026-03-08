#ifndef BTS_H
#define BTS_H

class BTS
{
public:
    BTS() : left(nullptr), right(nullptr){};
    BTS(int a) : left(nullptr), right(nullptr), val(a){};
    BTS(int a, BTS *lefft, BTS *rightt): left(lefft), right(rightt), val(a){};

    BTS* left;
    BTS* right;
    int val;
};

#endif // BTS_H
