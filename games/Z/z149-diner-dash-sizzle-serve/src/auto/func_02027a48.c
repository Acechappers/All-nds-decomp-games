#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202790c(M2C_UNK);
M2C_UNK func_020279e8(void);

void func_02027a48(s32 arg0) {
    s32 *temp_r0;
    s32 *temp_r0_2;

    if (func_020279e8() == 0) {
        temp_r0 = (s32 *) func_0202790c(arg0);
        if (*temp_r0 == 0) {
            return;
        }
        *temp_r0                 = 0;
        M2C_FIELD(arg0, s8 *, 2) = 0;
        M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
        return;
    }
    temp_r0_2 = (s32 *) func_0202790c(arg0);
    if (*temp_r0_2 == 1) {
        return;
    }
    *temp_r0_2               = 1;
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
}
