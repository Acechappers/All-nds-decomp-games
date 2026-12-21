#include "m2c.h"

M2C_UNK func_0207194c();                            /* extern */
s32 func_020cd4d4(s32);                             /* extern */
extern M2C_UNK data_020ddc30;

s32 func_02071e70(void *arg0) {
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r3 == M2C_FIELD(&data_020ddc30, s32 *, 0x34)) {
        return M2C_FIELD(arg0, s32 *, 4);
    }
    if (temp_r3 == M2C_FIELD(&data_020ddc30, s32 *, 0x24)) {
        return func_020cd4d4(M2C_FIELD(arg0, s32 *, 4));
    }
    func_0207194c();
    return 0;
}
