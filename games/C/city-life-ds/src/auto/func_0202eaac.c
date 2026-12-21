#include "m2c.h"

void **func_0202e9cc();                             /* extern */

void func_0202eaac(void *arg0) {
    s32 temp_r0_2;
    void **temp_r0;

    temp_r0 = func_0202e9cc();
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x24)(temp_r0, -1);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0_2 < 0) {
        return;
    }
    M2C_FIELD((arg0 + (temp_r0_2 * 4)), s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x18)                     = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - 1);
}
