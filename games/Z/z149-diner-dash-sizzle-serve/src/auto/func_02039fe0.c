#include "m2c.h"

s32 func_02031844();                                /* extern */
s32 func_02032a88();                                /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */
void *func_02035ca0();                              /* extern */
s32 func_02039d74(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02039e8c(M2C_UNK *, s32, s32);         /* extern */
extern M2C_UNK data_020e230c;

void func_02039fe0(s32 arg0, s32 arg1) {
    u8 sp0[12];
    s32 temp_r2;
    s32 temp_r2_2;

    if ((func_02031844() == 0) && (func_02032a88() == 0)) {
        temp_r2 = M2C_FIELD(func_02035ca0(), s32 *, 0x50);
        if (((s32) M2C_FIELD(&data_020e230c, s32 *, 0x54C) < temp_r2) &&
            ((s32) (M2C_FIELD(&data_020e230c, s32 *, 0x54C) + arg0) >= temp_r2)) {
            func_02035a30(9);
        }
    }
    temp_r2_2                               = M2C_FIELD(&data_020e230c, s32 *, 0x54C) + arg0;
    M2C_FIELD(&data_020e230c, s32 *, 0x54C) = temp_r2_2;
    if ((s32) M2C_FIELD(&data_020e230c, s32 *, 0x550) < temp_r2_2) {
        M2C_FIELD(&data_020e230c, s32 *, 0x550) = temp_r2_2;
    }
    if ((s32) M2C_FIELD(&data_020e230c, s32 *, 0x54C) < 0) {
        M2C_FIELD(&data_020e230c, s32 *, 0x54C) = 0;
    }
    if ((arg1 != 0) && (arg0 != 0)) {
        func_02039e8c(sp0, func_02039d74(arg0, sp0, 0xA, 1), arg1);
    }
}
