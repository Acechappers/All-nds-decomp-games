#include "m2c.h"

s32 func_0202bf90(s32);                             /* extern */
M2C_UNK func_02059364(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_0205944c(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */

void func_020e4aa0(void *arg0) {
    s32 var_r2;
    void *var_r3;

    if (func_0202bf90(M2C_FIELD(arg0, s32 *, 0xAC)) == 0) {
        return;
    }
    var_r2 = 0;
    var_r3 = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(M2C_FIELD(var_r3, void **, 0x30), s32 *, 0x18) = 0;
        var_r3 += 0x3C;
    } while (var_r2 < 2);
    func_0205944c(M2C_FIELD(arg0, s32 *, 0x1C), 2, 9, 0x1C, 7, 6);
    func_02059364(M2C_FIELD(arg0, s32 *, 0x1C), 2, 9, 0x1C, 7, 0xE2, 0);
    M2C_FIELD(arg0, s32 *, 0xB8) = 2;
}
