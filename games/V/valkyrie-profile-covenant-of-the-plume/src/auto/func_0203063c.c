#include "m2c.h"

M2C_UNK func_0203068c();                       /* extern */
extern M2C_UNK data_020b378c;

void func_0203063c(s32 *arg0) {
    s32 sp0;
    s32 temp_r1;

    *arg0                               = 0;
    temp_r1                             = M2C_FIELD(&data_020b378c, s32 *, 4) + 1;
    M2C_FIELD(&data_020b378c, s32 *, 4) = temp_r1;
    if (temp_r1 != 1) {
        return;
    }
    func_0203068c(&sp0);
    if (sp0 != 0) {
        *arg0 = sp0;
    }
}
