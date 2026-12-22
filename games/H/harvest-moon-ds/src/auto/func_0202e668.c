#include "m2c.h"
s32 func_0202e668(s32 x) {
    s32 n = 2;
    if (x < 0) {
        x *= -1;
        n++;
    }
    while (x != 0) {
        x /= 10;
        n++;
    }
    return n;
}
