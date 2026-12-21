#include "engine.h"
#include "m2c.h"

M2C_UNK func_0202e424(M2C_UNK);
M2C_UNK func_0202e500(void);

void func_0202e560(s32 arg0) {
    s32 *temp_r0;
    s32 *temp_r0_2;

    if (func_0202e500() == 0) {
        temp_r0 = (s32 *) func_0202e424(arg0);
        if (*temp_r0 == 0) {
            return;
        }
        *temp_r0                 = 0;
        M2C_FIELD(arg0, s8 *, 2) = 0;
        M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
        return;
    }
    temp_r0_2 = (s32 *) func_0202e424(arg0);
    if (*temp_r0_2 == 1) {
        return;
    }
    *temp_r0_2               = 1;
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, u8 *, 0) = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
}
