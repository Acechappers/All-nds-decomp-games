#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020ce820(void *, M2C_UNK);             /* extern */

void func_020d6f2c(void *arg0, void *arg1) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r2 != -1) {
        if (M2C_FIELD(arg1, s32 *, 4) == 1) {
            M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) (temp_r2 + 0x8000);
        } else {
            M2C_FIELD(arg0, s32 *, 0x1AC) = -1;
        }
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x188), 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1AC) != -1) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = (s32) M2C_FIELD(arg0, s32 *, 0x1BC);
        M2C_FIELD(arg1, s32 *, 4)     = 1;
        M2C_FIELD(arg0, s32 *, 0x1AC) = (s32) M2C_FIELD(arg0, s32 *, 0x1BC);
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0x188), 0) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x1BC);
        if (M2C_FIELD(arg0, s32 *, 0x1AC) != temp_r1) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = temp_r1;
        M2C_FIELD(arg1, s32 *, 4)     = 4;
        M2C_FIELD(arg0, s32 *, 0x1AC) = -1;
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x188), 1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1AC) != -1) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 4;
        M2C_FIELD(arg1, s32 *, 4)     = 1;
        M2C_FIELD(arg0, s32 *, 0x1AC) = 4;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0x188), 1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1AC) != 4) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 4;
        M2C_FIELD(arg1, s32 *, 4)     = 4;
        M2C_FIELD(arg0, s32 *, 0x1AC) = -1;
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x188), 6) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1AC) != -1) {
            return;
        }
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x1BC);
        if (temp_r1_2 == -1) {
            M2C_FIELD(arg0, s32 *, 0x1BC) = 2;
            func_020ce820(arg0, 4);
            return;
        }
        if (temp_r1_2 == 2) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x1BC) = 2;
        func_020ce820(arg0, 4);
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x188), 7) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1AC) != -1) {
        return;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x1BC);
    if (temp_r1_3 == -1) {
        M2C_FIELD(arg0, s32 *, 0x1BC) = 2;
        func_020ce820(arg0, 4);
        return;
    }
    if (temp_r1_3 == 3) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x1BC) = 3;
    func_020ce820(arg0, 4);
}
