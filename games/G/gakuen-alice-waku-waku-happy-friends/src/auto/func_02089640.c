#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_020895fc(void *);                      /* extern */

void func_02089640(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == -1) {
        if (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 9) != 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = 1;
        } else if (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 8) != 0) {
            M2C_FIELD(arg0, s32 *, 0x20) = 2;
        } else if (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 0) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
                func_020895fc(arg0);
            }
        } else if ((func_02063b30(M2C_FIELD(arg0, s32 *, 0), 1) != 0) && (M2C_FIELD(arg0, s32 *, 0x10) == 0)) {
            M2C_FIELD(arg0, s32 *, 0x20) = 0;
        }
    }
    if ((func_02063b30(M2C_FIELD(arg0, s32 *, 0), 0) != 0) || (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 1) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x28) = 1;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 9) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x20) != 1) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = -1;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x20) != 2) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = -1;
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 1) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = -1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
