#include "m2c.h"

M2C_UNK func_0202ca04(s32, s32);                    /* extern */
s32 func_02063b1c(s32);                             /* extern */
M2C_UNK func_020f5c48(void *);                      /* extern */

void func_020f5bc4(void *arg0) {
    s32 temp_r0;

    func_0202ca04(arg0 + 0x18, arg0 + 0x74);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x74);
    temp_r0                   = M2C_FIELD(arg0, s32 *, 0x78);
    switch (temp_r0) {                              /* irregular */
        case 1:
            M2C_FIELD(arg0, s32 *, 4) = 1;
            return;
        case 4:
            M2C_FIELD(arg0, s32 *, 4) = 3;
            return;
        case 2:
            M2C_FIELD(arg0, s32 *, 4) = 2;
            return;
        default:
            if (func_02063b1c(M2C_FIELD(arg0, s32 *, 0x14)) == 0) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0xC) = 1;
            func_020f5c48(arg0);
            return;
    }
}
