#include "m2c.h"

void func_0202cde8(u32 arg0, u32 arg1, s32 *arg2, s32 *arg3) {
    if (arg0 <= 8U) {
        *arg2 = 0;
    } else if (arg0 <= 0x10U) {
        *arg2 = 1;
    } else if (arg0 <= 0x20U) {
        *arg2 = 2;
    } else if (arg0 <= 0x40U) {
        *arg2 = 3;
    } else if (arg0 <= 0x80U) {
        *arg2 = 4;
    } else if (arg0 <= 0x100U) {
        *arg2 = 5;
    } else if (arg0 <= 0x200U) {
        *arg2 = 6;
    } else {
        *arg2 = 7;
    }
    if (arg1 <= 8U) {
        *arg3 = 0;
        return;
    }
    if (arg1 <= 0x10U) {
        *arg3 = 1;
        return;
    }
    if (arg1 <= 0x20U) {
        *arg3 = 2;
        return;
    }
    if (arg1 <= 0x40U) {
        *arg3 = 3;
        return;
    }
    if (arg1 <= 0x80U) {
        *arg3 = 4;
        return;
    }
    if (arg1 <= 0x100U) {
        *arg3 = 5;
        return;
    }
    if (arg1 <= 0x200U) {
        *arg3 = 6;
        return;
    }
    *arg3 = 7;
}
