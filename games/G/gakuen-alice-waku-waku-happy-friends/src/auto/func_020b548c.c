#include "m2c.h"

s32 func_02029988(s32, M2C_UNK);                    /* extern */
s32 func_02030338(s32, s32);                        /* extern */
M2C_UNK func_020b5e34(M2C_UNK);                     /* extern */

void func_020b548c(void *arg0, s32 *arg1) {
    if (func_02029988(M2C_FIELD(arg0, s32 *, 0x910), 0x2E) == 0) {
        return;
    }
    if (func_02030338(M2C_FIELD(arg0, s32 *, 0x914), M2C_FIELD(arg0, s32 *, 0x950)) == 0) {
        M2C_FIELD(arg0, s32 *, 0x944) = 5;
        M2C_FIELD(arg0, s32 *, 0x940) = 9;
        func_020b5e34(0x21);
    } else {
        M2C_FIELD(arg0, s32 *, 0x944) = 6;
        M2C_FIELD(arg0, s32 *, 0x940) = 8;
        func_020b5e34(0x22);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x714), s16 *, 0x14) = 1;
    *arg1                                                   = 0xE;
}
