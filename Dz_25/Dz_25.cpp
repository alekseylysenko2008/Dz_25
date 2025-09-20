#include "Bus.h"

int main() {
    Time_ s(6, 0), e(11, 0);
    Bus b(s, e, 30, 10);
    b.printSchedule();
    return 0;
}
