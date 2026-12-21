#include "m2c.h"

void *func_0202e9cc(void *);                        /* extern */

void func_0202eaf8(void *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 var_r6;
    void *temp_r0;

    var_r6 = 0;
    do {
        temp_r0 = func_0202e9cc(arg0);
        if (temp_r0 != NULL) {
            if (arg1 == M2C_FIELD(temp_r0, s32 *, 4)) {
                var_r6 = 1;
            } else {
                M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, s32), 0x24)(temp_r0, arg1);
                temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_r0_2 >= 0) {
                    M2C_FIELD((arg0 + (temp_r0_2 * 4)), s32 *, 0x1C) = 0;
                    M2C_FIELD(arg0, s32 *, 0x18)                     = (s32) (M2C_FIELD(arg0, s32 *, 0x18) - 1);
                }
            }
        } else {
            var_r6 = 1;
        }
    } while (var_r6 == 0);
}
