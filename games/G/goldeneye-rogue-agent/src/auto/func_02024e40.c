/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_0204959c(void *, s32 *, s32 *, s32 *);     /* extern */
extern M2C_UNK data_020ba2f0;

s32 func_02024e40(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    s32 temp_r0;
    s32 temp_r0_2;
    void *var_lr;

    if (arg1 != NULL) {
        temp_r0 = func_0204959c(arg1, arg3, arg4, arg5);
        if (arg2 != NULL) {
            *arg2 = temp_r0;
        }
        return 1;
    }
    var_lr = M2C_FIELD(arg0, void **, 0x14C);
    if (arg1 == var_lr) {
        var_lr = M2C_FIELD(arg0, void **, 0x174);
    }
    if ((var_lr != NULL) && (*((u16 *) ((s8 *) &data_020ba2f0 + (M2C_FIELD(var_lr, s32 *, 0xF8) * 8))) & 1)) {
        temp_r0_2 = func_0204959c(var_lr, arg3, arg4, arg5);
        if (arg2 != NULL) {
            *arg2 = temp_r0_2;
        }
        return 1;
    }
    if (arg2 != NULL) {
        *arg2 = 0;
    }
    if (arg4 != NULL) {
        *arg4 = 0;
    }
    if (arg3 != NULL) {
        *arg3 = 0;
    }
    if (arg5 != NULL) {
        *arg5 = 0;
    }
    return 0;
}
