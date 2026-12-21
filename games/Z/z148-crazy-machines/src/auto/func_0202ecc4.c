#include "m2c.h"

M2C_UNK func_0202a3a0();                            /* extern */
M2C_UNK func_020c5830(s32, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_02151c24;

void func_0202ecc4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;

    func_0202a3a0();
    temp_r0 = M2C_FIELD(arg0, void **, 0x160);
    if ((M2C_FIELD(temp_r0, s32 *, 0x78) == 0) && (M2C_FIELD(temp_r0, s32 *, 0x7C) == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32, s32, s32),
                  0x78)(temp_r0, M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x7C), M2C_FIELD(temp_r0, s32 *, 0x80));
    }
    temp_r0_2 = M2C_FIELD(arg0, void **, 0x160);
    M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(void *, s32, s32), 0x24)(temp_r0_2, arg1, arg2);
    func_020c5830(M2C_FIELD(arg0, s32 *, 0xBC), &data_02151c24, M2C_FIELD(arg0, s32 *, 0x110),
                  M2C_FIELD(arg0, s32 *, 0x78) + arg1, M2C_FIELD(arg0, s32 *, 0x7C) + arg2, M2C_FIELD(arg0, s32 *, 0x80), 0, 0,
                  0, (s32) M2C_FIELD(arg0, s16 *, 0xC2));
}
