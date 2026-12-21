#include "m2c.h"

M2C_UNK func_020ba8c0(s32, void *);                 /* extern */
M2C_UNK func_020baa94();                            /* extern */
s32 func_020bcd3c();                                /* extern */
M2C_UNK func_020bcd50(s32);                         /* extern */
extern M2C_UNK data_020f21c4;

void func_020baedc(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_020bcd3c();
    temp_r5 = *M2C_FIELD(&data_020f21c4, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_020ba8c0(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_020baa94();
    func_020bcd50(temp_r4);
}
