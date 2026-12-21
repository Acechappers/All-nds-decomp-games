#include "m2c.h"

M2C_UNK func_0202a3a0();                            /* extern */
M2C_UNK func_020c5304(s32, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern M2C_UNK data_02151c24;

void func_02029a70(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x164) == 0) {
        return;
    }
    func_0202a3a0(arg0);
    func_020c5304(M2C_FIELD(arg0, s32 *, 0xBC), &data_02151c24, M2C_FIELD(arg0, s32 *, 0x78) + arg1,
                  M2C_FIELD(arg0, s32 *, 0x7C) + arg2, M2C_FIELD(arg0, s32 *, 0x80), 0, 0, 0,
                  (s32) M2C_FIELD(arg0, s16 *, 0xC0));
}
