#include "engine.h"
#include "m2c.h"

void func_020160c8(M2C_UNK, M2C_UNK);

void func_0201c040(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r3;
    void *temp_r0;

    temp_r3 = (arg1 * 0x1C) + M2C_FIELD(arg0, s32 *, 0x10);
    if (M2C_FIELD(temp_r3, u16 *, 6) != arg2) {
        M2C_FIELD(temp_r3, u16 *, 6) = (u16) arg2;
        temp_r0                      = M2C_FIELD(temp_r3, void **, 0xC);
        if (temp_r0 != NULL) {
            temp_r1 = M2C_FIELD(temp_r0, s32 *, 0x24);
            if ((temp_r1 != 0) && (M2C_FIELD(temp_r0, s32 *, 8) != 0x10)) {
                func_020160c8(M2C_FIELD(arg0, s32 *, 8), temp_r1);
                M2C_FIELD(M2C_FIELD(arg0, s32 *, 8), s8 *, 0x33) = 1;
            }
        }
    }
}
