#include "m2c.h"

M2C_UNK func_0200a6f4(s32, s32, s32);               /* extern */
M2C_UNK func_02023a00(void *, s32);                 /* extern */
s32 func_0204c398();                                /* extern */
s32 func_0204c3a8(s32, M2C_UNK);                    /* extern */
s32 func_0204c404(M2C_UNK);                         /* extern */

void func_0204c4f8(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;

    temp_r4   = func_0204c404(arg1);
    temp_r5   = func_0204c398();
    temp_r4_2 = func_0204c3a8(temp_r4, 0) - temp_r5;
    if (temp_r4_2 != M2C_FIELD(arg0, s32 *, 0x14)) {
        func_02023a00(arg0 + 0x10, temp_r4_2);
    }
    func_0200a6f4(M2C_FIELD(arg0, s32 *, 0x10), temp_r5, temp_r4_2);
}
