#include "m2c.h"

M2C_UNK func_020b88d4();                            /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */
M2C_UNK func_020bd080();                            /* extern */
extern M2C_UNK data_020f20d0;

void func_020b8964(void) {
    s32 temp_r4;

    temp_r4 = func_020bcd3c();
    if (M2C_FIELD(M2C_FIELD(&data_020f20d0, void **, 0x10), s32 *, 0x1320) != 0) {
        func_020bd080();
    }
    func_020b88d4();
    func_020bcd50(temp_r4);
}
