#include "m2c.h"

void func_02008588(s8 *self) {
    s32 top;
    s32 i;
    s32 end;
    u8 *s;
    top = *(u16 *) (self + 0x2A88);
    top /= 16;
    i   = top + 1;
    end = *(s32 *) (self + 0x6568) - 9;
    for (; i < end; i++) {
        s = ((u8 **) (self + 0x5F8C))[i];
        if (s[0] == 0x81 && s[1] == 0x99) {
            break;
        }
    }
    if (i >= end) {
        i = end;
    }
    *(s16 *) (self + 0x3076) = i - top;
}
