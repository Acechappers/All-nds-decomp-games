#include "m2c.h"

s32 func_02048088(void *, s32);                     /* extern */

void func_02048204(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    void *temp_r1_2;

    var_r4                      = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8) <= 0) {
        return;
    }
    var_r6 = 0;
    do {
        var_r5 = 0;
        var_r7 = 0;
    loop_4:
        temp_r1 = var_r6 + M2C_FIELD(arg0, s32 *, 8);
        if (M2C_FIELD((temp_r1 + var_r7), s32 *, 0x20) != -1) {
            if ((func_02048088(arg0, temp_r1 + 0x40 + var_r7) != 0) &&
                (temp_r1_2 = var_r6 + M2C_FIELD(arg0, s32 *, 8), temp_r0 = M2C_FIELD((temp_r1_2 + var_r7), s32 *, 0x24),
                 (temp_r0 >= 0)) &&
                (temp_r0 < 0x2A)) {
                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC) << 5)), s32 *, 0x10) = (s32) M2C_FIELD(temp_r1_2, s16 *, 4);
                temp_r0_2                                                           = var_r5 * 0x130;
                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC) << 5)), s32 *, 0x14) =
                    (s32) M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + var_r6), s16 *, 6);
                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC) << 5)), s32 *, 0x18) =
                    (s32) M2C_FIELD((temp_r0_2 + (M2C_FIELD(arg0, s32 *, 8) + var_r6)), s32 *, 0x24);
                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC) << 5)), s32 *, 0x1C) =
                    (s32) M2C_FIELD((temp_r0_2 + (M2C_FIELD(arg0, s32 *, 8) + var_r6)), s32 *, 0x28);
                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC) << 5)), s32 *, 0x20) =
                    (s32) M2C_FIELD((temp_r0_2 + (M2C_FIELD(arg0, s32 *, 8) + var_r6)), s32 *, 0x30);
                M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0xC) << 5)), s32 *, 0x24) =
                    (s32) M2C_FIELD((M2C_FIELD(arg0, s32 *, 8) + var_r6), s32 *, 0xC);
                M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
            } else {
                var_r5 += 1;
                var_r7 += 0x130;
                if (var_r5 < 8) {
                    goto loop_4;
                }
            }
        }
        var_r4 += 1;
        var_r6 += 0x9A0;
    } while (var_r4 < (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 8));
}
