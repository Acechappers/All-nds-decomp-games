/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_02015630(s32);                         /* extern */
M2C_UNK func_0204cd00(s32);                         /* extern */
M2C_UNK func_0204eb14(s32);                         /* extern */
M2C_UNK func_02053538(void *, M2C_UNK);             /* extern */
M2C_UNK func_02054a28(s32);                         /* extern */

void func_02052ce8(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    if (M2C_FIELD(arg0, s32 *, 0x4810) != 0) {
        func_02053538(arg0, 1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x4814) != 0) {
        func_02053538(arg0, 2);
    }
    if (M2C_FIELD(arg0, s32 *, 0x4818) != 0) {
        func_02053538(arg0, 4);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x4824);
    if (temp_r5 != 0) {
        if (temp_r5 != 0) {
            func_02054a28(temp_r5);
            func_02015630(temp_r5);
        }
        M2C_FIELD(arg0, s32 *, 0x4824) = 0;
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x481C);
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0204cd00(temp_r5_2);
            func_02015630(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 0x481C) = 0;
    }
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0x4820);
    if (temp_r5_3 == 0) {
        return;
    }
    if (temp_r5_3 != 0) {
        func_0204eb14(temp_r5_3);
        func_02015630(temp_r5_3);
    }
    M2C_FIELD(arg0, s32 *, 0x4820) = 0;
}
