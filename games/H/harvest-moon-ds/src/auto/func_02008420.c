#include "m2c.h"

void func_02008420(s8 *self, s8 *s) {
    s32 n = 0;
    if (*s != 0) {
        do {
            ((s8 **) (self + 0x5F8C))[n] = s;
            n++;
            while ((u8) *s >= 0x20) {
                s++;
            }
            *s = 0;
            s++;
        } while (*s != 0);
    }
    *(s32 *) (self + 0x6568) = n;
}
