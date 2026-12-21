#include "m2c.h"

void func_0201d0a4(s32 arg0, s32 arg1, s32 arg2) {
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & 0x43) | (arg0 << 0xE) | 0x84 | (arg2 << 8) | (arg1 << 0xD);
}
