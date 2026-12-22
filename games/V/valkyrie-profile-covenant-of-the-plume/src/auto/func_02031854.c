#include "m2c.h"

M2C_UNK func_020318a4();                       /* extern */
extern M2C_UNK data_020b37f4;

void func_02031854(s32 *arg0) {
    s32 sp0;
    s32 temp_r1;

    *arg0                               = 0;
    temp_r1                             = M2C_FIELD(&data_020b37f4, s32 *, 4) + 1;
    M2C_FIELD(&data_020b37f4, s32 *, 4) = temp_r1;
    if (temp_r1 != 1) {
        return;
    }
    func_020318a4(&sp0);
    if (sp0 != 0) {
        *arg0 = sp0;
    }
}
