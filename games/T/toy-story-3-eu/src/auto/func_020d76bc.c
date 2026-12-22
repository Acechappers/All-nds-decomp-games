#include "m2c.h"

s32 func_02023554(M2C_UNK);                         /* extern */
s32 func_020a06e4(void *, u32);                     /* extern */
s32 func_020d7780();                                /* extern */
M2C_UNK func_020dc2b4();                            /* extern */
M2C_UNK func_020dcb24(u32);                         /* extern */

s32 func_020d76bc(void *arg0, u32 arg1) {
    s32 var_r0;

    switch (arg1) {                                 /* irregular */
        case 0x2170BB9E:
            return 1;
        case 0xAF87341A:
            var_r0 = func_02023554(0x2B0);
            if (var_r0 != 0) {
                var_r0 = func_020d7780();
            }
            M2C_FIELD(arg0, s32 *, 0x70) = var_r0;
            func_020dc2b4();
            return 1;
        case 0xE2DA229E:
            return 0;
        case 0x12E7EB93:
            M2C_FIELD(arg0, s32 *, 0x70) = 0;
            func_020dcb24(arg1);
            return 1;
        default:
            func_020dcb24(arg1);
            return func_020a06e4(arg0, arg1);
    }
}
