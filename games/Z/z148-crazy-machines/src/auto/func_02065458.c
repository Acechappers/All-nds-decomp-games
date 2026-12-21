/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0205a064();                             /* extern */
s32 func_020a9528();                                /* extern */
M2C_UNK func_020ad354();                /* extern */
s32 func_020ad384();                             /* extern */
void **func_020adb7c();                          /* extern */
M2C_UNK func_020b37f0();                /* extern */
M2C_UNK func_020c1a44(); /* extern */
M2C_UNK func_020c76a8();                    /* extern */
M2C_UNK func_020c77f0();       /* extern */
extern M2C_UNK data_020fa954;
extern M2C_UNK data_020fa978;
extern M2C_UNK data_020fa99c;
extern M2C_UNK data_020fa9c0;
extern M2C_UNK data_02151ac4;

s32 func_02065458(void *arg0, M2C_UNK arg1) {
    M2C_UNK var_r1;
    s32 temp_r0_2;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    void **temp_r0;

    temp_r4 = func_0205a064(M2C_FIELD(arg0, s32 *, 0x10));
    temp_r0 = func_020adb7c();
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x20)(temp_r0, arg1);
    func_020adb7c(temp_r4);
    temp_r0_2 = func_020a9528();
    if ((M2C_FIELD(arg0, s32 *, 0x1C) == 0) && (temp_r0_2 > 2)) {
        if (temp_r0_2 == 3) {
            func_020c1a44(&data_020fa954, 0, 0x200, &data_020fa978, 0, 0x10000);
            var_r0 = func_020ad384(temp_r4);
            var_r1 = 8;
            goto block_6;
        }
        if (temp_r0_2 == 4) {
            func_020c1a44(&data_020fa99c, 0, 0x200, &data_020fa9c0, 0, 0x10000);
            var_r0 = func_020ad384(temp_r4);
            var_r1 = 9;
        block_6:
            func_020b37f0(var_r0, var_r1);
        }
        M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    }
    if (M2C_FIELD(&data_02151ac4, s32 *, 0) == 0) {
        var_r0_2 = M2C_FIELD(&data_02151ac4, s32 *, 8) & 8;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
            if (M2C_FIELD(&data_02151ac4, s32 *, 0) == 0) {
                var_r0_3 = M2C_FIELD(&data_02151ac4, s32 *, 8) & 1;
            } else {
                var_r0_3 = 0;
            }
            if (var_r0_3 != 0) {
                goto block_17;
            }
        }
    } else {
    block_17:
        func_020c76a8(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0xC));
        func_020c77f0(M2C_FIELD(arg0, s32 *, 0x10), 0x21, 0);
    }
    func_020ad354(temp_r4, arg1);
    return 0;
}
