#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
s32 func_02063e90();                                /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */
M2C_UNK func_021029a4(void *);                      /* extern */

void func_02102a7c(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    s32 var_r0_2;

    if ((M2C_FIELD(arg0, s32 *, 0x80) == -1) && (M2C_FIELD(arg0, s32 *, 8) == -1)) {
        if ((func_02063b30(M2C_FIELD(arg0, s32 *, 0x18), 5) != 0) || (func_02063b30(M2C_FIELD(arg0, s32 *, 0x18), 6) != 0) ||
            (func_02063b30(M2C_FIELD(arg0, s32 *, 0x18), 4) != 0) || (func_02063b30(M2C_FIELD(arg0, s32 *, 0x18), 7) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x80) = 1;
            func_0207728c(func_02077154(), 4);
            return;
        }
        goto block_9;
    }
block_9:
    if (M2C_FIELD(arg0, s32 *, 8) == -1) {
        if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x18), 0) != 0) {
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x80);
            if (temp_r1 != -1) {
                if (temp_r1 == 1) {
                    var_r0 = 1;
                } else {
                    var_r0 = 2;
                }
                M2C_FIELD(arg0, s32 *, 8)    = var_r0;
                M2C_FIELD(arg0, s32 *, 4)    = 4;
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 8);
            }
        } else if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x18), 1) != 0) {
            M2C_FIELD(arg0, s32 *, 8)    = 0;
            M2C_FIELD(arg0, s32 *, 4)    = 4;
            M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 8);
        } else if ((func_02063b30(M2C_FIELD(arg0, s32 *, 0x18), 5) != 0) ||
                   (func_02063b30(M2C_FIELD(arg0, s32 *, 0x18), 4) != 0)) {
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x80);
            if (temp_r1_2 != -1) {
                if (temp_r1_2 == 1) {
                    var_r0_2 = 2;
                } else {
                    var_r0_2 = 1;
                }
                M2C_FIELD(arg0, s32 *, 0x80) = var_r0_2;
                func_0207728c(func_02077154(), 4);
            }
        }
    }
    if (func_02063e90() != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        func_021029a4(arg0);
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0x18), 1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 4)    = 5;
        M2C_FIELD(arg0, s32 *, 0x10) = -1;
        return;
    }
    if ((func_02063b4c(M2C_FIELD(arg0, s32 *, 0x18), 0) != 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        M2C_FIELD(arg0, s32 *, 4)    = 5;
        M2C_FIELD(arg0, s32 *, 0x10) = -1;
    }
}
