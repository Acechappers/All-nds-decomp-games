/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0202b068(M2C_UNK, void *);             /* extern */
s32 func_0202c474(void *);                          /* extern */
M2C_UNK func_020359e0();                            /* extern */
M2C_UNK func_020359f4();                            /* extern */
M2C_UNK func_02035a30(M2C_UNK);                     /* extern */
s32 func_0203a548();                                /* extern */

void func_0202b3d8(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r5;

    var_r5 = arg2;
    if ((func_0203a548() != 0) && (var_r5 < 0)) {
        return;
    }
    temp_r1 = M2C_FIELD(arg1, s32 *, 0x2C);
    temp_r0 = temp_r1 + var_r5;
    if (temp_r0 > 9) {
        var_r5 = 9 - temp_r1;
    } else if (temp_r0 < 0) {
        var_r5 = 0 - temp_r1;
    }
    if (var_r5 == 0) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x2C) = (s32) (M2C_FIELD(arg1, s32 *, 0x2C) + var_r5);
    if ((var_r5 == -1) && (func_0202c474(arg1) != 0)) {
        M2C_FIELD(arg1, s32 *, 0x38) = (s32) M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x44);
    }
    if (var_r5 > 0) {
        func_020359f4();
        func_02035a30(0x1D);
        if (arg3 == 0) {
            return;
        }
        func_0202b068(arg0, arg1);
        return;
    }
    func_020359e0();
}
