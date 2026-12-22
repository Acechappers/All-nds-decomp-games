#include "m2c.h"

M2C_UNK func_020570c4(void *, M2C_UNK);             /* extern */
M2C_UNK func_02114f00(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_02114f40(s32);                             /* extern */
extern void *data_021b05b4;

void func_0205688c(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(data_021b05b4, s32 *, 0x1D8);
    if ((M2C_FIELD(arg0, s32 *, 0xA0) != 0) || (func_02114f40(M2C_FIELD(arg0, s32 *, 0x14)) == 0x37) ||
        (func_02114f40(M2C_FIELD(arg0, s32 *, 0x14)) == 0x3A)) {
        M2C_FIELD(data_021b05b4, s32 *, 0x1D8) = (s32) (M2C_FIELD(data_021b05b4, s32 *, 0x1D8) | 8);
    }
    func_020570c4(arg0, arg1);
    if (M2C_FIELD(data_021b05b4, s32 *, 0x1D8) & 2) {
        func_02114f00(M2C_FIELD(arg0, s32 *, 0x14), 0x38, 0, 0);
    }
    M2C_FIELD(data_021b05b4, s32 *, 0x1D8) = temp_r4;
}
