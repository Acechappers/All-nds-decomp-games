#include "m2c.h"

s32 func_0202b624();                                /* extern */
s32 func_0202c060(s32, M2C_UNK);                    /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020d7f6c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020d8d84(void *, s32);                 /* extern */
s32 func_020d9254(void *);                          /* extern */
M2C_UNK func_020d9690();                            /* extern */
s32 func_020e3244();                                /* extern */

void func_020d8754(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r1;

    temp_r0 = func_0202b624();
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        var_r1 = func_02062d74(0x28);
        if (var_r1 != 0) {
            var_r1 = func_020e3244();
        }
        func_020d8d84(arg0, var_r1);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        return;
    }
    if (func_0202c060(temp_r0, 0) == 0) {
        return;
    }
    temp_r0_2 = func_020d9254(arg0);
    switch (temp_r0_2) {                            /* irregular */
        case 1:
            func_020d7f6c(arg0, 0xC);
            if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
                return;
            }
            func_020d9690();
            return;
        case 2:
            func_020d7f6c(arg0, 7);
            if (M2C_FIELD(arg0, s32 *, 0x8C) == 0) {
                return;
            }
            func_020d9690();
            return;
    }
}
