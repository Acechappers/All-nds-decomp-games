/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202b0c0();                            /* extern */
s32 func_0202b640(void *);                          /* extern */
s32 func_020301c4(s32, s32);                        /* extern */
s32 func_020301dc(s32, s32);                        /* extern */
extern M2C_UNK data_0214d9b4;

void *func_020ae3e4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r5_2;
    void *temp_r1;
    void *temp_r1_2;

    func_0202b0c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0214d9b4;
    M2C_FIELD(arg0, s32 *, 4)      = 1;
    var_r5                         = 0;
    do {
        temp_r0 = func_020301dc(func_0202b640(arg0), var_r5 + 1);
        temp_r1 = arg0 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, s32 *, 8) = temp_r0;
    } while (var_r5 < 7);
    var_r5_2 = 0;
    do {
        temp_r0_2 = func_020301c4(func_0202b640(arg0), var_r5_2);
        temp_r1_2 = arg0 + (var_r5_2 * 4);
        var_r5_2 += 1;
        M2C_FIELD(temp_r1_2, s32 *, 0x24) = temp_r0_2;
    } while (var_r5_2 < 3);
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x3C) = -1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return arg0;
}
