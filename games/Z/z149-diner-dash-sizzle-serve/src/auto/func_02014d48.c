#include "m2c.h"

M2C_UNK func_0204558c();                            /* extern */
M2C_UNK func_020455a4();                            /* extern */
s32 func_0204b804();                                /* extern */
extern M2C_UNK data_020b47c0;

s32 func_02014d48(void) {
    s32 temp_r4;

    func_020455a4();
    temp_r4 = func_0204b804();
    func_0204558c();
    if (temp_r4 == M2C_FIELD(&data_020b47c0, s32 *, 0x4B0)) {
        return 1;
    }
    return 0;
}
