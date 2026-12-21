/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_020155fc(M2C_UNK);                         /* extern */
s32 func_0202a9f4(s32, s32);                        /* extern */
s32 func_0202afb0(s32, s32, s32);                   /* extern */
s32 func_0202b2bc(s32, s32);                        /* extern */
s32 func_0202b834(s32, s32);                        /* extern */
s32 func_0202bd74(s32, s32, M2C_UNK);               /* extern */
s32 func_0203110c(s32, s32, M2C_UNK);               /* extern */
void *func_02068180();                              /* extern */

void func_0202d40c(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r6;
    s32 var_r7;
    void *temp_r1;
    void *temp_r1_2;

    M2C_FIELD(arg0, s32 *, 0xD0) = (s32) M2C_FIELD(func_02068180(), s32 *, 0x34);
    var_r0                       = func_020155fc(0xDC);
    if (var_r0 != 0) {
        var_r0 = func_0202a9f4(var_r0, M2C_FIELD(arg0, s32 *, 0xCC));
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    var_r6                    = 0;
    do {
        var_r0_2 = func_020155fc(0xD0);
        if (var_r0_2 != 0) {
            var_r0_2 = func_0202afb0(var_r0_2, M2C_FIELD(arg0, s32 *, 0xCC), var_r6 + 3);
        }
        temp_r1 = arg0 + (var_r6 * 4);
        var_r6 += 1;
        M2C_FIELD(temp_r1, s32 *, 8) = var_r0_2;
    } while (var_r6 < 5);
    var_r0_3 = func_020155fc(0x50);
    if (var_r0_3 != 0) {
        var_r0_3 = func_0202b2bc(var_r0_3, M2C_FIELD(arg0, s32 *, 0xCC));
    }
    M2C_FIELD(arg0, s32 *, 0x38) = var_r0_3;
    var_r0_4                     = func_020155fc(0x60);
    if (var_r0_4 != 0) {
        var_r0_4 = func_0202b834(var_r0_4, M2C_FIELD(arg0, s32 *, 0xCC));
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_4;
    var_r0_5                     = func_020155fc(0x34);
    if (var_r0_5 != 0) {
        var_r0_5 = func_0203110c(var_r0_5, M2C_FIELD(arg0, s32 *, 0xCC), 9);
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = var_r0_5;
    var_r7                       = 0;
    do {
        var_r0_6 = func_020155fc(0x34);
        if (var_r0_6 != 0) {
            var_r0_6 = func_0202bd74(var_r0_6, M2C_FIELD(arg0, s32 *, 0xCC), 8);
        }
        temp_r1_2 = arg0 + (var_r7 * 4);
        var_r7 += 1;
        M2C_FIELD(temp_r1_2, s32 *, 0x20) = var_r0_6;
    } while (var_r7 < 6);
    var_r0_7 = func_020155fc(0x34);
    if (var_r0_7 != 0) {
        var_r0_7 = func_0202bd74(var_r0_7, M2C_FIELD(arg0, s32 *, 0xCC), 0xA);
    }
    M2C_FIELD(arg0, s32 *, 0xC0) = var_r0_7;
}
