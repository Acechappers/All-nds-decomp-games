#include "m2c.h"

void func_02057d70(s32 arg0) {
    *(u16 *) 0x0400100E = (*(u16 *) 0x0400100E & ~3) | arg0;
}
