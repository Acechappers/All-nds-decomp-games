#include "m2c.h"

M2C_UNK func_0202b624();                            /* extern */
void *func_0202c00c();                              /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020d7f6c(void *, M2C_UNK);             /* extern */
s32 func_020d8d74(void *);                          /* extern */
s32 func_020d8d7c(void *);                          /* extern */
M2C_UNK func_020d8d84(void *, s32);                 /* extern */
s32 func_020d9198(void *, M2C_UNK);                 /* extern */
s32 func_020d9254(void *);                          /* extern */
M2C_UNK func_020d92a8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020d9690();                            /* extern */
s32 func_020ecc34();                                /* extern */

void func_020d89a8(void *arg0) {
    s32 temp_r0;
    s32 var_r1;
    void *temp_r0_2;

    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        var_r1 = func_02062d74(0x28);
        if (var_r1 != 0) {
            var_r1 = func_020ecc34();
        }
        func_020d8d84(arg0, var_r1);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        return;
    }
    if (func_020d9198(arg0, 0x78) != 0) {
        func_020d7f6c(arg0, 0xC);
    }
    if (func_020d9254(arg0) == 5) {
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
            func_020d9690();
        }
        func_020d7f6c(arg0, 0xA);
        func_020d92a8(arg0, 0);
        return;
    }
    if (func_020d8d74(arg0) == 0) {
        return;
    }
    temp_r0 = func_020d8d7c(arg0);
    if ((temp_r0 != 0) && (temp_r0 == 1)) {
        func_020d7f6c(arg0, 9);
        return;
    }
    func_0202b624();
    temp_r0_2                         = func_0202c00c();
    M2C_FIELD(temp_r0_2, s16 *, 0x30) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x32)  = 0;
    func_020d7f6c(arg0, 7);
}
