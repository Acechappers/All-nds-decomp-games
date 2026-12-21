#include "m2c.h"

M2C_UNK func_0202fc28(M2C_UNK, void *, s32);        /* extern */
M2C_UNK func_0203b918(M2C_UNK);                     /* extern */
s32 func_0203ba00();                                /* extern */
M2C_UNK func_0203ba28(M2C_UNK);                     /* extern */

void func_0202fd64(M2C_UNK arg0, void *arg1, void *arg2) {
    if (M2C_FIELD(arg2, s32 *, 4) != 0) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x54) = 2;
    M2C_FIELD(arg1, s32 *, 0x58) = 0;
    M2C_FIELD(arg1, s32 *, 0x5C) = 0;
    M2C_FIELD(arg1, s32 *, 0x60) = 0;
    M2C_FIELD(arg1, s32 *, 0x64) = 0;
    func_0203ba28(1);
    func_0203b918(0);
    func_0202fc28(arg0, arg1, func_0203ba00());
}
