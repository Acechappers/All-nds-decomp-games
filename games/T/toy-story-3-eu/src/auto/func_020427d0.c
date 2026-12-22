#include "m2c.h"

s32 func_0201f8d0();                                /* extern */
M2C_UNK func_0201f908();                            /* extern */
M2C_UNK func_0215aba0(void *);                      /* extern */
M2C_UNK func_0215b05c();                            /* extern */
M2C_UNK func_0215b098(s32);                         /* extern */

void func_020427d0(void *arg0) {
    u32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0xBC) != 0) {
        func_0201f908();
        M2C_FIELD(arg0, s32 *, 0xBC) = 0;
        temp_r0                      = func_0201f8d0() - M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (temp_r0 + (temp_r0 >> 0x1F)) >> 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) != 0) {
        func_0215b05c();
        func_0215b098(M2C_FIELD(arg0, s32 *, 0x94));
    } else {
        func_0215aba0(arg0 + 0x30);
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
