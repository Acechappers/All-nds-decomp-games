#include "engine.h"
#include "m2c.h"

M2C_UNK func_02026548(M2C_UNK);
M2C_UNK func_02033044(M2C_UNK);

void func_0202675c(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r5;
    u8 temp_r0;
    u8 temp_r0_3;
    u8 temp_r1_2;
    u8 temp_r1_3;
    void *temp_r0_2;
    void *temp_r0_4;

    temp_r4 = func_02026548(arg0);
    temp_r5 = func_02026548(arg1);
    temp_r0 = M2C_FIELD(temp_r4, u8 *, 2);
    if (temp_r0 != 0xFF) {
        temp_r0_2 = (void *) func_02033044((s32) temp_r0);
        M2C_FIELD(temp_r0_2, s32 *, 4) =
            (s32) (M2C_FIELD(temp_r0_2, s32 *, 4) + (M2C_FIELD(arg1, s32 *, 4) - M2C_FIELD(arg0, s32 *, 4)));
        M2C_FIELD(temp_r0_2, s32 *, 8) =
            (s32) (M2C_FIELD(temp_r0_2, s32 *, 8) + (M2C_FIELD(arg1, s32 *, 8) - M2C_FIELD(arg0, s32 *, 8)));
    }
    temp_r0_3 = M2C_FIELD(temp_r5, u8 *, 2);
    if (temp_r0_3 != 0xFF) {
        temp_r0_4 = (void *) func_02033044((s32) temp_r0_3);
        M2C_FIELD(temp_r0_4, s32 *, 4) =
            (s32) (M2C_FIELD(temp_r0_4, s32 *, 4) + (M2C_FIELD(arg0, s32 *, 4) - M2C_FIELD(arg1, s32 *, 4)));
        M2C_FIELD(temp_r0_4, s32 *, 8) =
            (s32) (M2C_FIELD(temp_r0_4, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 8) - M2C_FIELD(arg1, s32 *, 8)));
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg1, s32 *, 0x14) = temp_r1;
    temp_r1_2                    = M2C_FIELD(temp_r4, u8 *, 0);
    M2C_FIELD(temp_r4, u8 *, 0)  = (u8) M2C_FIELD(temp_r5, u8 *, 0);
    M2C_FIELD(temp_r5, u8 *, 0)  = temp_r1_2;
    temp_r1_3                    = M2C_FIELD(temp_r4, u8 *, 2);
    M2C_FIELD(temp_r4, u8 *, 2)  = (u8) M2C_FIELD(temp_r5, u8 *, 2);
    M2C_FIELD(temp_r5, u8 *, 2)  = temp_r1_3;
    M2C_FIELD(arg0, u8 *, 0)     = (u8) (M2C_FIELD(arg0, u8 *, 0) | 4);
    M2C_FIELD(arg1, u8 *, 0)     = (u8) (M2C_FIELD(arg1, u8 *, 0) | 4);
}
