#include "m2c.h"

M2C_UNK func_020a0e30();                            /* extern */
M2C_UNK func_020a16e4(void *);                      /* extern */
M2C_UNK func_020c4aec(void *);                      /* extern */
M2C_UNK func_020d0c7c(s32, void *);                 /* extern */
M2C_UNK func_020d1cc8(void *, s32, M2C_UNK, s32, s32, void *, s32); /* extern */
extern s32 data_021b1fa8;

void func_020d1f90(void *arg0, void *arg1) {
    s32 temp_r0;
    s32 var_r3;

    func_020a0e30();
    M2C_FIELD(arg0, u8 *, 0xAC)  = 0U;
    M2C_FIELD(arg0, s16 *, 0xAE) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg1, s32 *, 0x34);
    func_020c4aec(arg0);
    func_020a16e4(arg0);
    var_r3  = M2C_FIELD(arg0, s32 *, 0x58) - M2C_FIELD(arg0, s32 *, 0x4C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x60) - M2C_FIELD(arg0, s32 *, 0x54);
    if (var_r3 <= temp_r0) {
        var_r3 = temp_r0;
    }
    func_020d1cc8(arg0, M2C_FIELD(arg1, s32 *, 0x38), 1, var_r3, 0, arg0 + 0x40, -1);
    if (!(M2C_FIELD(arg0, u8 *, 0xAC) & 1)) {
        return;
    }
    func_020d0c7c(data_021b1fa8, arg0);
}
