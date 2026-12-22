#include "m2c.h"

M2C_UNK func_021567c4(void *);                      /* extern */

void func_020cfdcc(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x1C) & 4) {
        M2C_FIELD(arg0, s8 *, 0x1D) = arg1;
    } else {
        func_021567c4(arg0 + 0xC);
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) arg1;
}
