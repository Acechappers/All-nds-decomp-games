#include "m2c.h"

s32 func_0200695c(s32);                             /* extern */
s32 func_02008a04();                                /* extern */
M2C_UNK func_02008ba4(s32, u8, u8, M2C_UNK, s32);   /* extern */
s32 func_02009704();                                /* extern */
M2C_UNK func_0200d1e0(s32, u8, u8);                 /* extern */
s32 func_02030dc4(u8, u8, M2C_UNK);                 /* extern */
s32 func_02030efc();                                /* extern */
s32 func_02031844();                                /* extern */
s32 func_02032a88();                                /* extern */
M2C_UNK func_02032adc(s8);                          /* extern */

void func_02008604(void *arg0) {
    s32 temp_r5;
    s32 var_r0;
    s8 temp_r2;

    if (M2C_FIELD(arg0, s8 *, 0x618) != -1) {
        temp_r2 = M2C_FIELD(arg0, s8 *, 0x619);
        if (temp_r2 != -1) {
            if (func_0200695c((temp_r2 * 0x34) + (s32) (arg0 + 0x24)) != 0) {
                return;
            }
            if (func_02032a88() == 0) {
                func_0200d1e0(func_02009704(), (u8) M2C_FIELD(arg0, s8 *, 0x618), (u8) M2C_FIELD(arg0, s8 *, 0x619));
                if (func_02031844() != 0) {
                    return;
                }
                if (func_02030dc4((u8) M2C_FIELD(arg0, s8 *, 0x618), (u8) M2C_FIELD(arg0, s8 *, 0x619), 1) != 0) {
                    temp_r5 = func_02008a04();
                    if (func_02030efc() != 0) {
                        var_r0 = 1;
                    } else {
                        var_r0 = 0;
                    }
                    func_02008ba4(temp_r5, (u8) M2C_FIELD(arg0, s8 *, 0x618), (u8) M2C_FIELD(arg0, s8 *, 0x619), 1, var_r0);
                    M2C_FIELD(arg0, s32 *, 0x83C) = 0xF;
                    return;
                }
                M2C_FIELD(arg0, s32 *, 0x83C) = 0xB;
                return;
            }
            func_0200d1e0(func_02009704(), (u8) M2C_FIELD(arg0, s8 *, 0x618), 0U);
            func_02032adc(M2C_FIELD(arg0, s8 *, 0x619));
            M2C_FIELD(arg0, s32 *, 0x83C) = 9;
        }
    }
}
