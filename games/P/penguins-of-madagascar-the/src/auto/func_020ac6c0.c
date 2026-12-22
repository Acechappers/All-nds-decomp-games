#include "m2c.h"

M2C_UNK func_02027858();                    /* extern */
s32 func_020278e0();                          /* extern */

void func_020ac6c0(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x7C);
    func_02027858(temp_r4, func_020278e0());
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x80);
    func_02027858(temp_r4_2, func_020278e0(arg0));
}
