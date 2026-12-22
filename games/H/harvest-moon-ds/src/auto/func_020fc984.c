#include "m2c.h"
void func_020ff6c0(s32, s32);
void func_020fc984(s32 *arg0, s32 arg1) {
    u16 i;
    for (i = 1; i < 0x34; i++) {
        func_020ff6c0(arg0[i], arg1);
    }
}
