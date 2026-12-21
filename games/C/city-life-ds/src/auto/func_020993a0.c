#include "m2c.h"

s32 *func_0204bc80(M2C_UNK *, M2C_UNK);             /* extern */
s32 func_02050170(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_02050224(M2C_UNK *);                   /* extern */
void *func_020502e0(M2C_UNK *);                     /* extern */
s32 func_0205048c(M2C_UNK *);                       /* extern */
M2C_UNK func_02050754(M2C_UNK *);                   /* extern */
M2C_UNK func_0205102c(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_0205230c(M2C_UNK *, u16, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_02052d64(M2C_UNK *, u16, u16, M2C_UNK);    /* extern */
s32 func_02098ca4(s16);                             /* extern */
extern s32 data_0213e7ac;
extern M2C_UNK data_0213e828;
extern M2C_UNK data_0213e830;
extern M2C_UNK data_0216c5f4;

s32 func_020993a0(void *arg0) {
    void *sp8;
    s32 *var_r0;
    s32 temp_r11;
    u16 temp_r10;
    u16 temp_r1;
    u32 var_r2;
    void *temp_r0;
    void *temp_r0_2;

    sp8    = arg0;
    var_r0 = func_0204bc80(&data_0213e828, 0);
    var_r2 = 0;
    do {
        var_r2 += 1;
        *var_r0 &= ~0x400;
        var_r0 = (s32 *) ((s8 *) var_r0 + 8);
    } while (var_r2 < 0x1900U);
    data_0213e7ac = 0;
    if (func_02050170(&data_0216c5f4, 0, 1) != 0) {
    loop_4:
        temp_r0 = func_020502e0(&data_0216c5f4);
        if (temp_r0 != NULL) {
            if (func_02098ca4(M2C_FIELD(temp_r0, s16 *, 2)) != 0) {
                temp_r10 = M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xC), u16 *, 0x56);
                temp_r11 = M2C_FIELD(&data_0216c5f4, s32 *, 8);
                if (temp_r10 != 0x1900) {
                    if (func_0205230c(&data_0213e830, temp_r10, 1, 0, 0xFFFF, 1) != 0) {
                        func_02050224(&data_0216c5f4);
                    loop_9:
                        temp_r0_2 = func_020502e0(&data_0216c5f4);
                        if (temp_r0_2 != NULL) {
                            if ((func_02098ca4(M2C_FIELD(temp_r0_2, s16 *, 2)) != 0) &&
                                (temp_r1 = M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0xC), u16 *, 0x56), (temp_r1 != 0x1900))) {
                                if (func_02052d64(&data_0213e830, temp_r1, temp_r10, 1) != 0xFFFF) {
                                    func_0205102c(&data_0213e830, func_0205048c(&data_0213e830), 1);
                                }
                            }
                            func_02050224(&data_0216c5f4);
                            goto loop_9;
                        }
                    }
                    M2C_FIELD(&data_0216c5f4, s32 *, 8) = temp_r11;
                }
            }
            func_02050224(&data_0216c5f4);
            goto loop_4;
        }
    }
    func_02050754(&data_0213e830);
    M2C_FIELD(sp8, s32 *, 0xC) = 0;
    return 1;
}
