#include "m2c.h"

M2C_UNK func_020076d0();                /* extern */
extern M2C_UNK data_020b1700;

void func_02029210(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    func_020076d0(arg0, 0);
    M2C_FIELD(&data_020b1700, s32 *, 8) = (s32) (M2C_FIELD(&data_020b1700, s32 *, 8) & ~arg0);
}
