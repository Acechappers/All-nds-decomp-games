#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */

void func_020aa780(void *arg0, void *arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r2 != -1) {
        if (M2C_FIELD(arg1, s32 *, 4) == 1) {
            M2C_FIELD(arg0, s32 *, 0x9BC) = (s32) (temp_r2 + 0x8000);
        } else {
            M2C_FIELD(arg0, s32 *, 0x9BC) = -1;
        }
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x95C), 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x9BC) != -1) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 0;
        M2C_FIELD(arg1, s32 *, 4)     = 1;
        M2C_FIELD(arg0, s32 *, 0x9BC) = 0;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0x95C), 0) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x9BC) != 0) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 0;
        M2C_FIELD(arg1, s32 *, 4)     = 4;
        M2C_FIELD(arg0, s32 *, 0x9BC) = -1;
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x95C), 1) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x9BC) != -1) {
            return;
        }
        M2C_FIELD(arg1, s32 *, 0)     = 1;
        M2C_FIELD(arg1, s32 *, 4)     = 1;
        M2C_FIELD(arg0, s32 *, 0x9BC) = 1;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0x95C), 1) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x9BC) != 1) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0)     = 1;
    M2C_FIELD(arg1, s32 *, 4)     = 4;
    M2C_FIELD(arg0, s32 *, 0x9BC) = -1;
}
