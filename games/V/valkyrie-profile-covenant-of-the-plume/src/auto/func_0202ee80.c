#include "m2c.h"

M2C_UNK func_0202eed0();                       /* extern */
extern M2C_UNK data_020b36d4;

void func_0202ee80(s32 *arg0) {
    s32 sp0;
    s32 temp_r1;

    *arg0                                 = 0;
    temp_r1                               = M2C_FIELD(&data_020b36d4, s32 *, 0xC) + 1;
    M2C_FIELD(&data_020b36d4, s32 *, 0xC) = temp_r1;
    if (temp_r1 != 1) {
        return;
    }
    func_0202eed0(&sp0);
    if (sp0 != 0) {
        *arg0 = sp0;
    }
}
