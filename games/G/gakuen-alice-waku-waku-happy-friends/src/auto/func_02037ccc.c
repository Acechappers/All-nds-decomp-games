#include "m2c.h"

M2C_UNK func_02037f5c(void *, s32);                 /* extern */

void func_02037ccc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x224) == 0) {
        func_02037f5c(arg0, M2C_FIELD(arg0, s32 *, 0x22C));
    }
    M2C_FIELD(arg0, s32 *, 0x21C) = 2;
}
