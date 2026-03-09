#ifndef OOPLAB1_HEADER_H
#define OOPLAB1_HEADER_H

struct Price
{
    int hrn;
    short int kop;
};


void add (Price p);
void mult(Price &p, int n);
void round();
void print();
int read();



#endif //OOPLAB1_HEADER_H