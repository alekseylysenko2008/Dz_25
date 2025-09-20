#ifndef BUS_H
#define BUS_H

#include <iostream>
#include <iomanip>
using namespace std;

class Time_ {
    int hours;
    int minutes;
    int seconds;

    void normalize();

public:
    Time_(int h = 0, int m = 0, int s = 0);

    Time_ operator+(int mins) const;
    bool operator<=(const Time_& other) const;

    friend ostream& operator<<(ostream& os, const Time_& t);
};

class Bus {
    Time_ start;
    Time_ end;
    int routeMinutes;
    int restMinutes;

public:
    Bus(Time_ s, Time_ e, int r, int rest);
    void printSchedule();
};

#endif
