#include "m2c.h"

M2C_UNK func_020b0acc(s32, s32);                    /* extern */
M2C_UNK func_020b0ae4(s32, s32);                    /* extern */
M2C_UNK func_020b0b6c(s32, s32, s32);               /* extern */
M2C_UNK func_020b0be4(s32, s32);                    /* extern */
M2C_UNK func_020b0c24(s32, s32);                    /* extern */
s32 func_020b19d4(s32);                             /* extern */
s32 func_020b19dc(s32);                             /* extern */
s32 func_020b19e4(s32, M2C_UNK);                    /* extern */
s32 func_020b1a20(s32);                             /* extern */
s32 func_020b4290(s32, void *);                     /* extern */
M2C_UNK func_020b5e84(s32, void *);                 /* extern */

s32 func_020b5b4c(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;

    temp_r6 = func_020b4290(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0x10);
    temp_r5 = M2C_FIELD(arg0, s32 *, 4);
    func_020b0acc(temp_r5, func_020b19d4(M2C_FIELD(arg0, s32 *, 0xC)));
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
    func_020b0ae4(temp_r5_2, func_020b19dc(M2C_FIELD(arg0, s32 *, 0xC)));
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 4);
    func_020b0c24(temp_r5_3, func_020b1a20(M2C_FIELD(arg0, s32 *, 0xC)));
    temp_r8   = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r7   = M2C_FIELD(arg0, s32 *, 4);
    temp_r5_4 = func_020b19e4(temp_r8, 0);
    func_020b0b6c(temp_r7, temp_r5_4, func_020b19e4(temp_r8, 1));
    temp_r5_5 = M2C_FIELD(arg0, s32 *, 4);
    func_020b0be4(temp_r5_5, func_020b19e4(M2C_FIELD(arg0, s32 *, 0xC), 2));
    func_020b5e84(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x10);
    return temp_r6;
}
