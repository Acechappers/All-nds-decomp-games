#include "m2c.h"

s32 func_02063a8c();                                /* extern */
s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
s32 func_02063b8c(s32, M2C_UNK);                    /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */
M2C_UNK func_020da034(void *, M2C_UNK);             /* extern */
s32 func_020da03c(void *, M2C_UNK);                 /* extern */
M2C_UNK func_020db898(void *, M2C_UNK);             /* extern */

void func_020db444(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r5;

    temp_r0 = func_02063a8c();
    temp_r5 = temp_r0;
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        if (func_02063b8c(temp_r0, 5) != 0) {
            func_020db898(arg0, 0);
        } else if (func_02063b8c(temp_r5, 4) != 0) {
            func_020db898(arg0, 1);
        }
        if (func_020da03c(arg0, 0) != 0) {
            if (func_02063b8c(temp_r5, 6) != 0) {
                func_020db898(arg0, 2);
            } else if (func_02063b8c(temp_r5, 7) != 0) {
                func_020db898(arg0, 3);
            }
        }
        if (func_020da03c(arg0, 0) == 0) {
            return;
        }
        if (func_02063b30(temp_r5, 0) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x240) != 1) {
                return;
            }
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x248);
            if ((temp_r1 != 0xFF) && (temp_r1 != M2C_FIELD(arg0, s32 *, 0x250))) {
                M2C_FIELD(arg0, s32 *, 0x54) = 1;
                M2C_FIELD(arg0, s32 *, 0x50) = 0;
                return;
            }
            return;
        }
        if (func_02063b30(temp_r5, 1) == 0) {
            return;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C4), s16 *, 0x14) = 1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2DC), s32 *, 0x18) = 0;
        M2C_FIELD(arg0, s32 *, 0x54)                            = 1;
        M2C_FIELD(arg0, s32 *, 0x50)                            = 1;
        return;
    }
    if ((func_02063b4c(temp_r0, 0) != 0) && (M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x240) != 1) {
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x248) == M2C_FIELD(arg0, s32 *, 0x250)) {
            return;
        }
        func_020da034(arg0, 1);
        func_0207728c(func_02077154(), 0);
        M2C_FIELD(arg0, s32 *, 0x58) = 1;
        return;
    }
    if (func_02063b4c(temp_r5, 1) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x50) != 1) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C4), s16 *, 0x14) = 0;
    func_020da034(arg0, 9);
    func_0207728c(func_02077154(), 3);
    M2C_FIELD(arg0, s32 *, 0x58) = 1;
}
