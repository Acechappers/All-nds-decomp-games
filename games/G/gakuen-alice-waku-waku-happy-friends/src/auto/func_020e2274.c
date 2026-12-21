#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
s32 func_02063b8c(s32, M2C_UNK);                    /* extern */

void func_020e2274(void *arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r2_2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r2 != -1) {
        if (M2C_FIELD(arg1, s32 *, 4) == 1) {
            M2C_FIELD(arg0, s32 *, 0x1A8) = (s32) (temp_r2 + 0x8000);
        } else {
            M2C_FIELD(arg0, s32 *, 0x1A8) = -1;
        }
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x180), 0) != 0) {
        M2C_FIELD(arg1, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x1BC);
        M2C_FIELD(arg1, s32 *, 4) = 4;
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x180), 1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1A8) != -1) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 3;
        M2C_FIELD(arg1, s32 *, 4)     = 1;
        M2C_FIELD(arg0, s32 *, 0x1A8) = 3;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0x180), 1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1A8) != 3) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 3;
        M2C_FIELD(arg1, s32 *, 4)     = 4;
        M2C_FIELD(arg0, s32 *, 0x1A8) = -1;
        return;
    }
    if (func_02063b8c(M2C_FIELD(arg0, s32 *, 0x180), 6) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1B0) == 0) {
            return;
        }
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x1BC);
        if (temp_r1 == -1) {
            M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
            return;
        }
        if (temp_r1 > 0) {
            M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) (temp_r1 - 1);
        }
        return;
    }
    if (func_02063b8c(M2C_FIELD(arg0, s32 *, 0x180), 7) != 0) {
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x1B0);
        if (temp_r2_2 != 0) {
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1BC);
            if (temp_r1_2 == -1) {
                M2C_FIELD(arg0, s32 *, 0x1BC) = 0;
                return;
            }
            if (temp_r1_2 < (s32) (temp_r2_2 - 1)) {
                M2C_FIELD(arg0, s32 *, 0x1BC) = (s32) (temp_r1_2 + 1);
            }
        }
    }
}
