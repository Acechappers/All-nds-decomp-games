#include "m2c.h"

s32 func_02032220();                                /* extern */
M2C_UNK func_020322f8();                            /* extern */
s32 func_02032544(s32);                             /* extern */
s32 func_02032b80();                                /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */
s32 func_0203a2f4();                                /* extern */
extern M2C_UNK data_020d630c;

void func_020325ac(void) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r4 = func_0203a2f4();
    if (temp_r4 < func_02032544(M2C_FIELD(&data_020d630c, s32 *, 0x14C))) {
        return;
    }
    M2C_FIELD(&data_020d630c, s32 *, 0x14C) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x14C) + 1);
    M2C_FIELD(&data_020d630c, s32 *, 0x118) = (s32) (M2C_FIELD(&data_020d630c, s32 *, 0x118) + 1);
    M2C_FIELD(&data_020d630c, s32 *, 0x13C) = func_02032220();
    if (func_02032b80() == 0) {
        M2C_FIELD(&data_020d630c, s32 *, 0x118) = 0;
    } else {
        func_02035a30(0x26);
    }
    temp_r1 = M2C_FIELD(&data_020d630c, s32 *, 0xE0) + 1;
    if (temp_r1 >= 8) {
        return;
    }
    M2C_FIELD(&data_020d630c, s32 *, 0xE0) = temp_r1;
    func_020322f8();
    M2C_FIELD(&data_020d630c, s32 *, 0xE4) = 0;
}
