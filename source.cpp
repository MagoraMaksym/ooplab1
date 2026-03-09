#include <iostream>
#include <fstream>
#include <string>
#include <clocale>
#include "header.h"

using namespace std;

Price total = {0, 0};

void add(Price p)
{
    total.hrn = total.hrn + p.hrn;
    total.kop = total.kop + p.kop;

    if (total.kop >= 100)
    {
        total.hrn = total.hrn + total.kop / 100;
        total.kop = total.kop % 100;
    }
}

void mult (Price &p, int n)
{
    int kops = (p.hrn * 100 + p.kop) * n;
    p.hrn = kops / 100;
    p.kop = kops % 100;
}

void round ()
{
    int last = total.kop % 10;
    if (last >= 5)
    {
        total.kop = total.kop + (10 - last);
    }
    else
    {
        total.kop = total.kop - last;
    }

    if (total.kop >= 100)
    {
        total.hrn = total.hrn + 1;
        total.kop = 0;
    }


}


void print(Price p)
{
    cout << p.hrn << " грн " << p.kop << " коп";
}

int read()
{
    ifstream file("/Users/maksymmagora/Desktop/University/ooplab1/items.txt");

    if (!file.is_open())
    {
        cout << "Error to open file";
        return 1;
    }

    string name, temp;
    Price item;
    int count;

    while (getline(file, name, ','))
    {
        file >> item.hrn >> temp;
        file >> item.kop >> temp;
        file >> count;

        string skip;
        getline(file, skip);

        cout << name << " ";
        print(item);
        cout << " " << count << " шт" << "\n";

        mult(item, count);
        add(item);
    }

    file.close();


    cout << "-----------------------------------------" << "\n";

    cout << "До заокруглення: ";
    print(total);
    cout << "\n";


    round();

    cout << "Після заокруглення: ";
    print(total);

    cout << "\n";

    return 0;
}