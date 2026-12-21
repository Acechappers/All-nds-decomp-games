#include "m2c.h"

void *func_02027c5c();                              /* extern */
s32 func_02038250(M2C_UNK);                         /* extern */

void func_02027c64(void *arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_02027c5c();
    if (func_02038250(0xA) != 0) {
        if (M2C_FIELD(temp_r4, s32 *, 0) != 1) {
            return;
        }
        M2C_FIELD(temp_r4, s32 *, 0) = 0;
        M2C_FIELD(arg0, s8 *, 2)     = 0;
        M2C_FIELD(arg0, u8 *, 0)     = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
        return;
    }
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 8);
    if (temp_r0 <= 0) {
        if (M2C_FIELD(temp_r4, s32 *, 0) == 1) {
            return;
        }
        M2C_FIELD(temp_r4, s32 *, 0) = 1;
        M2C_FIELD(arg0, s8 *, 2)     = 1;
        M2C_FIELD(arg0, u8 *, 0)     = (u8) (M2C_FIELD(arg0, u8 *, 0) | 2);
        return;
    }
    M2C_FIELD(temp_r4, s32 *, 8) = (s32) (temp_r0 - 1);
}
