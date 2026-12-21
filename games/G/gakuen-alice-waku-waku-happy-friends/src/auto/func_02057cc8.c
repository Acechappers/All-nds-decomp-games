#include "m2c.h"

void func_02057cc8(s32 arg0) {
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | arg0;
}
