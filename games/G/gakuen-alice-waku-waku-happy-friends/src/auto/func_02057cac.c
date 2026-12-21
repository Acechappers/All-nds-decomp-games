#include "m2c.h"

void func_02057cac(s32 arg0) {
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | arg0;
}
