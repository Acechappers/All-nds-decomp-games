#include "m2c.h"

M2C_UNK func_0202ca34(s32, s32);                    /* extern */
s32 func_0205d880(void *);                          /* extern */

void func_020bc50c(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r8;
    void *temp_r1_2;
    void *temp_r2;
    void *var_r9;

    var_r8 = 0;
    var_r9 = arg0;
    do {
        temp_r2 = M2C_FIELD(var_r9, void **, 0x6E8);
        if (M2C_FIELD(temp_r2, s32 *, 0x18) == 1) {
            temp_r1 = M2C_FIELD(temp_r2, s32 *, 0);
            temp_r0 = M2C_FIELD(var_r9, s32 *, 0x718);
            if (temp_r0 > temp_r1) {
                M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x38), s16 *, 0x170) = 0;
            } else if (temp_r0 < temp_r1) {
                M2C_FIELD(M2C_FIELD(temp_r2, void **, 0x38), s16 *, 0x170) = 1;
            }
            M2C_FIELD(var_r9, s32 *, 0x718) = (s32) M2C_FIELD(M2C_FIELD(var_r9, void **, 0x6E8), s32 *, 0);
            if ((M2C_FIELD(var_r9, s32 *, 0x70C) != -1) && (M2C_FIELD(var_r9, s32 *, 0x710) != -1)) {
                if ((M2C_FIELD(var_r9, s32 *, 0x71C) == 1) && (M2C_FIELD(var_r9, s32 *, 0x720) == 1)) {
                    goto block_15;
                }
                goto block_13;
            }
        block_13:
            temp_r1_2 = M2C_FIELD(var_r9, void **, 0x6E8);
            if ((M2C_FIELD(temp_r1_2, u16 *, 0x14) == 2) && (func_0205d880(M2C_FIELD(temp_r1_2, void **, 0x38)) == 0)) {
            block_15:
                M2C_FIELD(var_r9, s32 *, 0x70C)                           = -1;
                M2C_FIELD(var_r9, s32 *, 0x710)                           = -1;
                M2C_FIELD(var_r9, s32 *, 0x71C)                           = 1;
                M2C_FIELD(var_r9, s32 *, 0x720)                           = 1;
                M2C_FIELD(M2C_FIELD(var_r9, void **, 0x6E8), s32 *, 0x18) = 0;
                func_0202ca34(M2C_FIELD(arg0, s32 *, 0x288), var_r8);
            }
        }
        var_r8 += 1;
        var_r9 += 0x44;
    } while (var_r8 < 6);
}
