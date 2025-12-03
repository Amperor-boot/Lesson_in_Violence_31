#include "header.h"

using namespace std;

struct address
{
    string      city;
    string      street;
    uint16_t    house;
    uint16_t    apartment;
    uint16_t    index;
};

void task_3()
{
    address customer[2];

    customer[0].city    = "Москва";
    customer[0].street = "Арбат";
    customer[0].house = 12;
    customer[0].apartment = 8;
    customer[0].index = 123456;

    customer[1].city = "Ижевск";
    customer[1].street = "Пушкина";
    customer[1].house = 59;
    customer[1].apartment = 143;
    customer[1].index = 953769;

    for (int i = 0; i < 2; i++)
    {
        cout << customer[i].city << endl;
        cout << customer[i].street << endl;
        cout << customer[i].house << endl;
        cout << customer[i].apartment << endl;
        cout << customer[i].index << endl;
    }
}