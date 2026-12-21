#include "engine.h"
#include "m2c.h"

void func_020b9bdc(M2C_UNK, M2C_UNK, M2C_UNK);

void func_0201bd4c(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg1 * 0x1C;
    temp_r4 = M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_r5), s32 *, 0x14);
    func_020b9bdc(temp_r4, 0, 0x7C);
    M2C_FIELD(temp_r4, s16 *, 0x16) = 0x1F;
    M2C_FIELD(temp_r4, s16 *, 0x62) =
        (s16) ((s32) M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_r5), void **, 0xC), u16 *, 0x18) >> 1);
    M2C_FIELD(temp_r4, s16 *, 0x64) =
        (s16) ((s32) M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x10) + temp_r5), void **, 0xC), u16 *, 0x1A) >> 1);
}
