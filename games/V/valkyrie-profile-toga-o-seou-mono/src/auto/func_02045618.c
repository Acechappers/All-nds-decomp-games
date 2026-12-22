#include "m2c.h"

s32 func_0204580c();                     /* extern */
M2C_UNK func_02045914();              /* extern */
M2C_UNK func_020459c0();         /* extern */
M2C_UNK func_02045abc(); /* extern */
s32 func_02048b88();                    /* extern */
s32 func_02048c68();                                /* extern */

s32 func_02045618(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x1B0) == 0) {
        return -1;
    }
    temp_r0 = func_02048c68();
    if (temp_r0 == -1) {
        return -1;
    }
    if (temp_r0 != 1) {
        return 1;
    }
    if (func_02048b88(M2C_FIELD(arg0, s32 *, 0x1B0), 0x14) == 0) {
        return -1;
    }
    if (func_0204580c(M2C_FIELD(arg0, s32 *, 0x1B0), arg0 + 0x1B8) < 0) {
        return -1;
    }
    func_02045914(arg0 + 0x1B8, arg0 + 0x1E8);
    func_020459c0(M2C_FIELD(arg0, s32 *, 0x1B0), arg0 + 0x1E8, arg0 + 0x224);
    func_02045abc(M2C_FIELD(arg0, s32 *, 0x1B0), arg0 + 0x1E8, arg0 + 0x224, arg0 + 0x324, arg0 + 0x424);
    M2C_FIELD(arg0, s8 *, 0x1A9)  = 1;
    M2C_FIELD(arg0, s32 *, 0x1AC) = 0;
    return 0;
}
