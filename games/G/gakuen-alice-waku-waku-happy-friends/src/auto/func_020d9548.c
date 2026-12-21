#include "m2c.h"

M2C_UNK func_02008870(s32, s32, M2C_UNK);           /* extern */
s32 func_0202b624();                                /* extern */
M2C_UNK func_0202bf2c(s32, M2C_UNK);                /* extern */
M2C_UNK func_0202c00c(s32);                         /* extern */
s32 func_0202c024(s32, u16);                        /* extern */
M2C_UNK func_0202c044(s32, u16, s32);               /* extern */
s32 func_020572c0();                                /* extern */
s32 func_02057a2c(u16);                             /* extern */
s32 func_02057a4c();                                /* extern */
extern s32 data_0216276c;

void func_020d9548(void) {
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r8;
    u16 var_r6;
    u16 var_r6_2;
    u16 var_r9;

    temp_r4 = func_0202b624();
    if (func_020572c0() == 5) {
        func_0202c00c(temp_r4);
        if (func_02057a4c() != 0) {
            var_r9 = 0;
            do {
                temp_r8 = func_02057a2c(var_r9);
                temp_r1 = func_0202c024(temp_r4, var_r9);
                if (temp_r8 != 0) {
                    func_02008870(temp_r8, temp_r1, 0x42);
                    func_0202c044(temp_r4, var_r9, 1);
                } else {
                    func_0202c044(temp_r4, var_r9, 0);
                }
                var_r9 += 1;
            } while ((u32) var_r9 < 2U);
            func_0202bf2c(temp_r4, 0);
            data_0216276c = 0;
            return;
        }
        var_r6 = 0;
        do {
            func_0202c044(temp_r4, var_r6, 0);
            var_r6 += 1;
        } while ((u32) var_r6 < 2U);
        func_0202bf2c(temp_r4, 1);
        return;
    }
    var_r6_2 = 0;
    do {
        func_0202c044(temp_r4, var_r6_2, 0);
        var_r6_2 += 1;
    } while ((u32) var_r6_2 < 2U);
    func_0202bf2c(temp_r4, 0);
}
