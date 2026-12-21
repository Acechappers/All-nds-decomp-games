#include "m2c.h"

M2C_UNK func_0202ca98(s32);                         /* extern */
M2C_UNK func_02079588(void *, s32);                 /* extern */
M2C_UNK func_02079d24(void *);                      /* extern */

void func_020bbc18(void *arg0, void *arg1) {
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 var_r6;
    void **temp_r0;
    void *var_r3;
    void *var_r3_2;
    void *var_r3_3;
    void *var_r3_4;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x268);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    var_r2                           = 0;
    var_r3                           = arg0;
    M2C_FIELD(arg0, void ***, 0x268) = NULL;
    do {
        var_r2 += 1;
        M2C_FIELD(M2C_FIELD(var_r3, void **, 0x6E8), s32 *, 0x1C) = 1;
        var_r3 += 0x44;
    } while (var_r2 < 6);
    var_r3_2 = arg0;
    var_r2_2 = 0;
    do {
        var_r2_2 += 1;
        M2C_FIELD(M2C_FIELD(var_r3_2, void **, 0xEE0), s32 *, 0x1C) = 1;
        var_r3_2 += 0x44;
    } while (var_r2_2 < 4);
    var_r3_3 = arg0;
    var_r2_3 = 0;
    do {
        var_r2_3 += 1;
        M2C_FIELD(M2C_FIELD(var_r3_3, void **, 0xFF0), s32 *, 0x1C) = 1;
        var_r3_3 += 0x44;
    } while (var_r2_3 < 0x14);
    var_r2_4 = 0;
    var_r3_4 = arg0;
    do {
        var_r2_4 += 1;
        M2C_FIELD(M2C_FIELD(var_r3_4, void **, 0x1540), s32 *, 0x1C) = 0;
        var_r3_4 += 0x44;
    } while (var_r2_4 < 4);
    func_0202ca98(M2C_FIELD(arg0, s32 *, 0x288));
    var_r6 = 1;
    do {
        func_02079588(arg0, var_r6);
        var_r6 += 1;
    } while (var_r6 < 0xA);
    func_02079d24(arg0);
    M2C_FIELD(arg1, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg1, s32 *, 0x1D0) = 0xB;
    M2C_FIELD(arg1, s32 *, 0x1D4) = 0;
    M2C_FIELD(arg1, s32 *, 0x1D8) = 0x1E;
}
