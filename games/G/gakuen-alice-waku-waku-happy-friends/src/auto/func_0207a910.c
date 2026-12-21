/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_0202a9b0(s32);                             /* extern */
s32 func_0202abe4(s32);                             /* extern */
s32 func_0202ac70(s32);                             /* extern */
M2C_UNK func_02035240(M2C_UNK);                     /* extern */
s32 func_02063b30(s32, M2C_UNK);                    /* extern */
s32 func_02063b8c(s32, M2C_UNK);                    /* extern */
M2C_UNK func_0207a69c(void *, s32);                 /* extern */

s32 func_0207a910(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r4;

    var_r4 = -1;
    if (func_0202a9b0(M2C_FIELD(arg0, s32 *, 0x284)) == 1) {
        var_r4 = func_0202abe4(M2C_FIELD(arg0, s32 *, 0x284));
        func_0207a69c(arg0, var_r4);
    } else if (func_02063b30(M2C_FIELD(arg0, s32 *, 0x298), 0) != 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x16F0);
    } else if (func_02063b8c(M2C_FIELD(arg0, s32 *, 0x298), 6) != 0) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x16F0);
        if (temp_r2 == -1) {
            M2C_FIELD(arg0, s32 *, 0x16F0) = 0;
        } else {
            temp_r1                        = temp_r2 - 1;
            M2C_FIELD(arg0, s32 *, 0x16F0) = temp_r1;
            if (temp_r1 < 0) {
                M2C_FIELD(arg0, s32 *, 0x16F0) = (s32) (func_0202ac70(M2C_FIELD(arg0, s32 *, 0x284)) - 1);
            }
        }
        func_0207a69c(arg0, M2C_FIELD(arg0, s32 *, 0x16F0));
        func_02035240(4);
    } else if (func_02063b8c(M2C_FIELD(arg0, s32 *, 0x298), 7) != 0) {
        temp_r2_2 = M2C_FIELD(arg0, s32 *, 0x16F0);
        if (temp_r2_2 == -1) {
            M2C_FIELD(arg0, s32 *, 0x16F0) = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x16F0) = (s32) (temp_r2_2 + 1);
            if ((s32) M2C_FIELD(arg0, s32 *, 0x16F0) >= func_0202ac70(M2C_FIELD(arg0, s32 *, 0x284))) {
                M2C_FIELD(arg0, s32 *, 0x16F0) = 0;
            }
        }
        func_0207a69c(arg0, M2C_FIELD(arg0, s32 *, 0x16F0));
        func_02035240(4);
    }
    return var_r4;
}
