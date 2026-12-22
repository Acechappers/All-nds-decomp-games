#include "m2c.h"
s32 func_0203c1bc(s32 a, s32 x) {
    s32 n = 0;
    if (x == 0) {
        return 1;
    }
    while (x > 0) {
        x /= 10;
        n++;
    }
    return n;
}
