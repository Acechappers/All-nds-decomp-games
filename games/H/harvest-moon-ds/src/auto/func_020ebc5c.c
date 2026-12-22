#include "m2c.h"
void func_020ebb5c(void *, s32, u16);
void func_020ebc5c(void *arg0, s32 arg1) {
    s32 i;
    for (i = 0xB3; i < 0xC3; i++) {
        func_020ebb5c(arg0, arg1, i);
    }
}
