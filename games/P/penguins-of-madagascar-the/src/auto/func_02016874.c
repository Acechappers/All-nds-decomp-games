#include "m2c.h"

void func_02016874(s32 arg0, s32 *arg1, s32 *arg2, s32 arg3) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    if (arg0 <= 8) {
        *arg1 = 8;
        *arg2 = (*arg2 & ~0xC0000000) | 0x40000000;
        if (arg3 != 0) {
            var_r0 = 2;
        } else {
            var_r0 = 1;
        }
        *arg2 = (*arg2 & ~0xC000) | (u16) (var_r0 << 0xE);
        return;
    }
    if (arg0 <= 0x10) {
        *arg1 = 0x10;
        *arg2 = (*arg2 & ~0xC0000000) | 0x80000000;
        if (arg3 != 0) {
            var_r0_2 = 2;
        } else {
            var_r0_2 = 1;
        }
        *arg2 = (*arg2 & ~0xC000) | (u16) (var_r0_2 << 0xE);
        return;
    }
    if (arg0 <= 0x20) {
        *arg1 = 0x20;
        *arg2 = ((*arg2 & ~0xC0000000) | 0x80000000) & ~0xC000;
        return;
    }
    if (arg0 > 0x40) {
        return;
    }
    *arg1 = 0x40;
    *arg2 = (*arg2 & ~0xC0000000) | 0xC0000000;
    if (arg3 != 0) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = 2;
    }
    *arg2 = (*arg2 & ~0xC000) | (u16) (var_r0_3 << 0xE);
}
