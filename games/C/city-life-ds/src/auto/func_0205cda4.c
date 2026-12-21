#include "m2c.h"

M2C_UNK func_02098720(s16, u32, u8, u8, s32 *, s32 *); /* extern */
extern s32 data_0213e818;

void func_0205cda4(void *arg0) {
    s32 spC;
    s32 sp8;
    void *temp_r3;

    spC = 0;
    sp8 = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x94) <= 0) {
        M2C_FIELD(arg0, s16 *, 0x96) = 0x1900;
        return;
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x90);
    func_02098720(M2C_FIELD(temp_r3, s16 *, 2), (u32) (M2C_FIELD(temp_r3, s32 *, 8) << 0x1C) >> 0x1C,
                  M2C_FIELD(temp_r3, u8 *, 4), M2C_FIELD(temp_r3, u8 *, 6), &spC, &sp8);
    M2C_FIELD(arg0, s16 *, 0x96) = (s16) ((sp8 * data_0213e818) + spC);
}
