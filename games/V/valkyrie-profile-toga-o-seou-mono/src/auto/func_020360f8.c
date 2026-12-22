#include "m2c.h"

M2C_UNK func_02036148();                       /* extern */
extern M2C_UNK data_020b3900;

void func_020360f8(s32 *arg0) {
    s32 sp0;
    s32 temp_r1;

    *arg0                                  = 0;
    temp_r1                                = M2C_FIELD(&data_020b3900, s32 *, 0x10) + 1;
    M2C_FIELD(&data_020b3900, s32 *, 0x10) = temp_r1;
    if (temp_r1 != 1) {
        return;
    }
    func_02036148(&sp0);
    if (sp0 != 0) {
        *arg0 = sp0;
    }
}
