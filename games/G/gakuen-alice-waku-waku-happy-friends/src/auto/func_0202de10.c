#include "m2c.h"

s32 func_0202c8f8();                                /* extern */
s32 func_0202d3a4();                                /* extern */
M2C_UNK func_0202d480(s32);                         /* extern */
M2C_UNK func_0202def8();                            /* extern */
s32 func_0202e1dc(s32, s32);                        /* extern */
M2C_UNK func_0202e2d4(s32);                         /* extern */
M2C_UNK func_0202e330(s32);                         /* extern */
s32 func_02062d74(M2C_UNK);                         /* extern */
M2C_UNK func_02062d8c(s32);                         /* extern */

void func_0202de10(void *arg0) {
    u32 temp_r0;
    u32 temp_r5;
    u32 temp_r5_2;
    u32 var_r0;
    u32 var_r4;
    u32 var_r4_2;

    func_0202def8();
    var_r0 = func_02062d74(0x20);
    if (var_r0 != 0) {
        var_r0 = func_0202c8f8();
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    temp_r0                      = func_02062d74(0x24);
    var_r4                       = temp_r0;
    if (var_r4 != 0) {
        var_r4 = func_0202e1dc(temp_r0, M2C_FIELD(arg0, s32 *, 0x10));
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xC);
    if (var_r4 != temp_r5) {
        if (temp_r5 != 0) {
            if (temp_r5 != 0) {
                func_0202e2d4(temp_r5);
                func_02062d8c(temp_r5);
            }
            M2C_FIELD(arg0, s32 *, 0xC) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = var_r4;
    }
    func_0202e330(M2C_FIELD(arg0, s32 *, 0xC));
    var_r4_2 = func_02062d74(0x30);
    if (var_r4_2 != 0) {
        var_r4_2 = func_0202d3a4();
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r4_2 == temp_r5_2) {
        return;
    }
    if (temp_r5_2 != 0) {
        if (temp_r5_2 != 0) {
            func_0202d480(temp_r5_2);
            func_02062d8c(temp_r5_2);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r4_2;
}
