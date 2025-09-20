#include "Bus.h"

void Time_::normalize() {
    int total = hours * 3600 + minutes * 60 + seconds;
    if (total < 0) total = 0;
    hours = (total / 3600) % 24;
    minutes = (total % 3600) / 60;
    seconds = total % 60;
}

Time_::Time_(int h, int m, int s) : hours(h), minutes(m), seconds(s) {
    normalize();
}

Time_ Time_::operator+(int mins) const {
    Time_ t = *this;
    t.minutes += mins;
    t.normalize();
    return t;
}

bool Time_::operator<=(const Time_& other) const {
    if (hours != other.hours) return hours < other.hours;
    if (minutes != other.minutes) return minutes < other.minutes;
    return seconds <= other.seconds;
}

ostream& operator<<(ostream& os, const Time_& t) {
    os << setw(2) << setfill('0') << t.hours << ":"
        << setw(2) << setfill('0') << t.minutes;
    return os;
}

Bus::Bus(Time_ s, Time_ e, int r, int rest)
    : start(s), end(e), routeMinutes(r), restMinutes(rest) {
}

void Bus::printSchedule() {
    Time_ fromA = start;

    while (true) {
        Time_ arriveB = fromA + routeMinutes;
        if (!(arriveB <= end)) break;

        cout << fromA << " " << arriveB << endl;

        Time_ fromB = arriveB + restMinutes;
        Time_ arriveA = fromB + routeMinutes;
        if (!(arriveA <= end)) break;

        cout << fromB << " " << arriveA << endl;

        fromA = arriveA + restMinutes;
    }
}
