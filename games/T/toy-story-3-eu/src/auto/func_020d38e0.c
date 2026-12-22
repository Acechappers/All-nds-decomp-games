/* compiler: dsi/1.1  */
#include "m2c.h"

void *func_020d39f0(void *, s32, M2C_UNK, M2C_UNK, s32 *, s32 *); /* extern */
M2C_UNK func_020d57a8(void *, s32);                 /* extern */

void func_020d38e0(void *arg0) {
    s32 spC;
    s32 sp8;
    s32 temp_r1;
    s32 var_r5;
    s32 var_r9;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x228);
    var_r5  = 1;
    if (temp_r1 > 0) {
        temp_r0 = func_020d39f0(arg0, temp_r1 - 1, 5, 0, NULL, NULL);
        if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 4) == 0)) {
            var_r5 = 0;
        }
    }
    if (var_r5 == 0) {
        return;
    }
    var_r9 = M2C_FIELD(arg0, s32 *, 0x228);
    if ((u32) (var_r9 + 1) >= (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), u32 *, 4)) {
        return;
    }
    do {
        temp_r0_2 = func_020d39f0(arg0, var_r9, 5, 0, NULL, NULL);
        if ((temp_r0_2 != NULL) && (M2C_FIELD(temp_r0_2, s32 *, 4) == 0)) {
            spC       = 0;
            sp8       = 0;
            temp_r0_3 = func_020d39f0(arg0, var_r9 + 1, 1, 1, &spC, &sp8);
            if (temp_r0_3 != NULL) {
                func_020d57a8(arg0 + 0xA0, M2C_FIELD(temp_r0_3, s32 *, 0xC));
            }
        }
        var_r9 += 1;
    } while ((u32) (var_r9 + 1) < (u32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x188), u32 *, 4));
}
