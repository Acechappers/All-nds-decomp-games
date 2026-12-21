#include "m2c.h"

M2C_UNK func_020087dc(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_02008870(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 func_0202b624();                                /* extern */
M2C_UNK func_0202bf7c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202bfa4(s32, M2C_UNK *);              /* extern */
s32 func_0202c024(s32, M2C_UNK);                    /* extern */
s32 func_0202c060(s32, M2C_UNK);                    /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_020d7f6c(void *, M2C_UNK);             /* extern */
M2C_UNK func_020d7fa4(void *, M2C_UNK);             /* extern */
s32 func_020d8d74(void *);                          /* extern */
s32 func_020d8d7c(void *);                          /* extern */
M2C_UNK func_020d8d84(void *, s32);                 /* extern */
M2C_UNK func_020d8fe4(void *, M2C_UNK);             /* extern */
s32 func_020d9198(void *, M2C_UNK);                 /* extern */
M2C_UNK func_020d92a8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020d9690();                            /* extern */
s32 func_020dd724();                                /* extern */

void func_020d84e8(void *arg0) {
    u8 sp20[16];
    u8 sp10[16];
    u8 sp0[16];
    M2C_UNK var_r6;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 var_r1;

    temp_r0 = func_0202b624();
    temp_r5 = temp_r0;
    var_r6  = 1;
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        var_r1 = func_02062d74(0x28);
        if (var_r1 != 0) {
            var_r1 = func_020dd724();
        }
        func_020d8d84(arg0, var_r1);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        return;
    }
    if (func_0202c060(temp_r0, 1) != 0) {
        func_02008870(func_0202c024(temp_r5, 1) + 8, sp0, 0x10);
        func_020087dc(sp10, 0, 0x10);
        func_020087dc(sp20, 0, 0x10);
        func_0202bfa4(temp_r5, sp0);
        func_0202bf7c(temp_r5, 1);
        M2C_FIELD(arg0, s32 *, 0x20) = 1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x20) != 0) && (func_020d9198(arg0, 0x78) != 0)) {
        if (M2C_FIELD(arg0, s32 *, 0x8C) != 0) {
            func_020d9690();
        }
        func_020d7f6c(arg0, 0xC);
        return;
    }
    if (func_020d8d74(arg0) != 0) {
        temp_r0_2 = func_020d8d7c(arg0);
        switch (temp_r0_2) {                        /* irregular */
            case 0:
                func_020d7fa4(arg0, 1);
                func_020d92a8(arg0, 1);
                break;
            case 1:
                func_020d7fa4(arg0, 2);
                func_020d92a8(arg0, 1);
                break;
            case 2:
                func_020d7f6c(arg0, 7);
                func_020d92a8(arg0, 2);
                var_r6 = 0;
                break;
        }
    }
    func_020d8fe4(arg0, var_r6);
}
