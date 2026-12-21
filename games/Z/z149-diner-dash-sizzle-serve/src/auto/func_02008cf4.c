#include "m2c.h"

M2C_UNK func_02002658(s32, M2C_UNK);                /* extern */
M2C_UNK func_02008c7c(M2C_UNK *);                   /* extern */
M2C_UNK func_0200e020(s32, s32);                    /* extern */
s32 func_0201b358(s16);                             /* extern */
extern M2C_UNK data_020b1ab0;

void func_02008cf4(void *arg0, void *arg1) {
    s32 temp_r2;
    s32 temp_r2_2;

    func_0200e020(0x116, func_0201b358(M2C_FIELD(arg1, s16 *, 0xC)));
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x64);
    if (temp_r2 != M2C_FIELD(arg1, s32 *, 0)) {
        if (temp_r2 >= 0) {
            func_02002658((temp_r2 * 0xC) + (s32) (arg0 + 0x10), 3);
        }
        temp_r2_2                    = M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x64) = temp_r2_2;
        func_02002658((temp_r2_2 * 0xC) + (s32) (arg0 + 0x10), 2);
    }
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg1, s32 *, 8);
    func_02008c7c(&data_020b1ab0);
}
