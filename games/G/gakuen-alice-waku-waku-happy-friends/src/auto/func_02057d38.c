#include "m2c.h"

void func_02057d38(s32 arg0) {
    *(u16 *) 0x0400100A = (*(u16 *) 0x0400100A & ~3) | arg0;
}
