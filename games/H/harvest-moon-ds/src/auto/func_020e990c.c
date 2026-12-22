#include "m2c.h"
void func_020e9fc0(s32);
void func_020e990c(s32 *arg0) {
    u16 i;
    for (i = 0; i < 8; i++) {
        func_020e9fc0(arg0[i]);
    }
    *((u8 *) arg0 + 0x150) = 0;
}
