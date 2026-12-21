#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_02077188(s32, s32);                    /* extern */
M2C_UNK func_0207721c(s32, M2C_UNK);                /* extern */

void func_0208b200(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == -1) {
        if (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 9) != 0) {
            M2C_FIELD(arg0, s32 *, 8) = 1;
        } else if (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 8) != 0) {
            M2C_FIELD(arg0, s32 *, 8) = 2;
        } else if (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 0) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
                temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
                if (M2C_FIELD(arg0, s32 *, 0x24) != temp_r1) {
                    M2C_FIELD(arg0, s32 *, 0x24) = temp_r1;
                    func_02077188(func_02077154(), M2C_FIELD(arg0, s32 *, 0x18));
                } else {
                    M2C_FIELD(arg0, s32 *, 0x24) = -1;
                    func_0207721c(func_02077154(), 0x78);
                }
            }
        } else if ((func_02063b30(M2C_FIELD(arg0, s32 *, 0), 1) != 0) && (M2C_FIELD(arg0, s32 *, 0x20) == 0)) {
            M2C_FIELD(arg0, s32 *, 8) = 0;
        }
    }
    if ((func_02063b30(M2C_FIELD(arg0, s32 *, 0), 0) != 0) || (func_02063b30(M2C_FIELD(arg0, s32 *, 0), 1) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x10) = 1;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 9) != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 1) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 8)    = -1;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 8) != 2) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 8)    = -1;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        return;
    }
    if (func_02063b4c(M2C_FIELD(arg0, s32 *, 0), 1) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = -1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
