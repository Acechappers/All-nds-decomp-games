#include "m2c.h"

M2C_UNK func_0202b548();             /* extern */
M2C_UNK func_0202eec0();                    /* extern */
s32 func_0202eed8();                                /* extern */
s32 func_0202efdc();                             /* extern */
s32 func_02033044();                              /* extern */

void func_0202b620(s32 arg0, void *arg1) {
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r1;
    s32 var_r7;
    s32 var_r8;

    temp_r5 = func_02033044(M2C_FIELD(arg1, u8 *, 0x25));
    temp_r6 = func_0202eed8();
    var_r7  = 0;
    if ((s32) M2C_FIELD(arg1, u8 *, 0x23) <= 0) {
        return;
    }
    do {
        func_02033044(M2C_FIELD(arg1, u8 *, 0x25));
        if (func_0202efdc() == 0) {
            var_r1 = (s32) ((M2C_FIELD(arg1, s32 *, 0x34) + (temp_r6 + var_r7)) - M2C_FIELD(arg1, s32 *, 0x44)) % temp_r6;
            if (var_r1 < 0) {
                do {
                    var_r1 += temp_r6;
                } while (var_r1 < 0);
            }
        } else {
            var_r1 = (s32) (var_r7 + M2C_FIELD(arg1, s32 *, 0x34)) % temp_r6;
        }
        func_0202eec0(temp_r5, var_r1);
        var_r8 = func_02033044();
        if ((*M2C_FIELD(arg1, s32 **, 0) == 6) && (func_0202efdc(temp_r5) != 0) && (var_r7 == 3)) {
            var_r8 = 0;
        }
        func_0202b548(arg1, M2C_FIELD((arg1 + var_r7), u8 *, 0x1D), var_r8);
        var_r7 += 1;
    } while (var_r7 < (s32) M2C_FIELD(arg1, u8 *, 0x23));
}
