#include "Point.h"

Date::Date()
{
    this->day = 1;
    this->month = 1;
    this->year = 2000;
}

Date::Date(int d, int m, int y)
{
    this->day = d;
    this->month = m;
    this->year = y;
}

int Date::getDay() const
{
    return this->day;
}

int Date::getMonth() const
{
    return this->month;
}

int Date::getYear() const
{
    return this->year;
}

void Date::setDay(int d)
{
    this->day = d;
}

void Date::setMonth(int m)
{
    this->month = m;
}

void Date::setYear(int y)
{
    this->year = y;
}

void Date::showDate() const
{
    cout << this->day << "." << this->month << "." << this->year << endl;
}

int Date::operator-(const Date& other) const
{
    int total1 = this->year * 360 + this->month * 30 + this->day;
    int total2 = other.year * 360 + other.month * 30 + other.day;
    int difference = abs(total1 - total2);
    return difference;
}

Date& Date::operator+=(int days)
{
    int total = this->year * 360 + this->month * 30 + this->day;
    total = total + days;
    this->year = total / 360;
    total = total % 360;
    this->month = total / 30;
    this->day = total % 30;
    if (this->day == 0)
    {
        this->day = 30;
        this->month = this->month - 1;
    }
    if (this->month == 0)
    {
        this->month = 12;
        this->year = this->year - 1;
    }
    return *this;
}

ostream& operator<<(ostream& out, const Date& obj)
{
    out << obj.getDay() << "." << obj.getMonth() << "." << obj.getYear();
    return out;
}

istream& operator>>(istream& in, Date& obj)
{
    int d, m, y;
    cout << "Enter day: ";
    in >> d;
    obj.setDay(d);
    cout << "Enter month: ";
    in >> m;
    obj.setMonth(m);
    cout << "Enter year: ";
    in >> y;
    obj.setYear(y);
    return in;
}
