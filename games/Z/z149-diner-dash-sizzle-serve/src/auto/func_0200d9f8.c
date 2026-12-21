#include "m2c.h"

M2C_UNK func_02001a28(s32, s16);                    /* extern */

void func_0200d9f8(void *arg0, void *arg1) {
    s32 temp_r3;
    s8 temp_r2;

    if (!(M2C_FIELD(arg1, u8 *, 0) & 6)) {
        return;
    }
    temp_r3 = M2C_FIELD(arg1, s32 *, 0x14);
    if (M2C_FIELD(arg1, s32 *, 0xC) == 4) {
        if (temp_r3 != 0) {
            func_02001a28(M2C_FIELD(arg0, s32 *, 0), (s16) (temp_r3 + 1));
            return;
        }
        func_02001a28(M2C_FIELD(arg0, s32 *, 0), 7);
        return;
    }
    temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0xC4);
    if (temp_r2 == -1) {
        func_02001a28(M2C_FIELD(arg0, s32 *, 0), (s16) (temp_r3 + 1));
        return;
    }
    func_02001a28(M2C_FIELD(arg0, s32 *, 0), (s16) (temp_r2 + 7));
}
