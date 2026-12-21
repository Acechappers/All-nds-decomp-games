#include "m2c.h"

void func_02057d54(s32 arg0) {
    *(u16 *) 0x0400100C = (*(u16 *) 0x0400100C & ~3) | arg0;
}
