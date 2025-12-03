#include "header.h"

using namespace std;

enum class months
{
    january =   1,
    february,
    march,
    april,
    may,
    june,
    july,
    august,
    september,
    october,
    november,
    december
};

string month_names[12] = {
    "Январь", "Февраль", "Март", "Апрель", "Май", "Июнь", "Июль", "Август", "Сентябрь", "Октябрь", "Ноябрь", "Декабрь"
};

void task_1()
{
    uint16_t    chosen;
    months      month;
    do
    {
        cout << "Enter the month number:\t";
        cin >> chosen;
        month = static_cast<months>(chosen);

        if (static_cast<uint16_t>(month) <= 12)
            cout << month_names[chosen - 1] << endl;
        else
            cout << "Number wrong" << endl;
    } while (static_cast<uint16_t>(month) > 0);

    cout << "Good Bye!" << endl;
}