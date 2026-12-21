#include "m2c.h"

s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b4c(s32, M2C_UNK);                    /* extern */
s32 func_02063e90();                                /* extern */
s32 func_02063ec4();                                /* extern */
u32 func_02063f30(M2C_UNK);                         /* extern */
s32 func_02077154();                                /* extern */
M2C_UNK func_0207728c(s32, M2C_UNK);                /* extern */
M2C_UNK func_02081518(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_020839fc(void *arg0) {
    s32 temp_r0;
    u32 temp_r4;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x44);
    if ((temp_r0 != 1) && (temp_r0 != 2)) {
        func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 1, 0);
        func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 2, 0);
        return;
    }
    temp_r4 = func_02063f30(0);
    if (func_02063e90() != 0) {
        if (temp_r4 < 0x80U) {
            func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 1, 1);
            func_0207728c(func_02077154(), 4);
        } else {
            func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 2, 1);
            func_0207728c(func_02077154(), 4);
        }
    } else if (func_02063ec4() != 0) {
        func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 1, 0);
        func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 2, 0);
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x38), 9) != 0) {
        func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 1, 1);
        func_0207728c(func_02077154(), 4);
        return;
    }
    if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x38), 8) != 0) {
        func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 2, 1);
        func_0207728c(func_02077154(), 4);
        return;
    }
    if ((func_02063b4c(M2C_FIELD(arg0, s32 *, 0x38), 9) == 0) && (func_02063b4c(M2C_FIELD(arg0, s32 *, 0x38), 8) == 0)) {
        return;
    }
    func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 1, 0);
    func_02081518(M2C_FIELD(arg0, s32 *, 0x2C), 2, 0);
}
