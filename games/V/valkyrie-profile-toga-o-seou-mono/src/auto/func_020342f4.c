#include "m2c.h"

M2C_UNK func_0202ce80();          /* extern */
s32 func_02033f4c();             /* extern */
s32 func_02033f80();             /* extern */
s32 func_02033fe0();             /* extern */
extern M2C_UNK data_02098a20;
extern M2C_UNK data_02098a3c;
extern M2C_UNK data_02098a84;
extern M2C_UNK data_02098a8c;
extern M2C_UNK data_02098a98;
extern M2C_UNK data_02098aa4;
extern M2C_UNK data_02098ab0;
extern M2C_UNK data_02098abc;
extern M2C_UNK data_02098ac4;

s32 func_020342f4(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 == 0) {
        func_0202ce80(0, &data_02098a20);
        return 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) < arg2) {
        func_0202ce80(0, &data_02098a3c);
        return 0;
    }
    M2C_FIELD(arg1, s32 *, 0)    = func_02033fe0(temp_r0, arg2, &data_02098a84);
    M2C_FIELD(arg1, s32 *, 4)    = func_02033fe0(M2C_FIELD(arg0, s32 *, 0), arg2, &data_02098a8c);
    M2C_FIELD(arg1, s32 *, 8)    = func_02033f80(M2C_FIELD(arg0, s32 *, 0), arg2, &data_02098a98);
    M2C_FIELD(arg1, s32 *, 0xC)  = func_02033f80(M2C_FIELD(arg0, s32 *, 0), arg2, &data_02098aa4);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) (func_02033f4c(M2C_FIELD(arg0, s32 *, 0), arg2, &data_02098ab0) + 0x800);
    M2C_FIELD(arg1, s32 *, 0x14) = 0;
    M2C_FIELD(arg1, s32 *, 0x18) = func_02033f80(M2C_FIELD(arg0, s32 *, 0), arg2, &data_02098abc);
    M2C_FIELD(arg1, s32 *, 0x1C) = func_02033fe0(M2C_FIELD(arg0, s32 *, 0), arg2, &data_02098ac4);
    temp_r1                      = M2C_FIELD(arg1, s32 *, 8);
    if ((temp_r1 != 0) && (M2C_FIELD(arg1, s32 *, 0xC) == 0)) {
        M2C_FIELD(arg1, s32 *, 0xC) = temp_r1;
    }
    return 1;
}
