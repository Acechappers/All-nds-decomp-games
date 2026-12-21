#include "m2c.h"

void func_02057d1c(s32 arg0) {
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | arg0;
}
