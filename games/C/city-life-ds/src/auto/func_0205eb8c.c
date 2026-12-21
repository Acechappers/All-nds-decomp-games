#include "m2c.h"

M2C_UNK func_0205ef00(M2C_UNK, M2C_UNK, s32 *, s32 *, s32 *, s32 *); /* extern */
M2C_UNK func_0205f114(M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_0205f280(M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */

void func_0205eb8c(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;

    func_0205ef00(arg0, arg1, &sp14, &sp10, &spC, &sp8);
    if (arg2 != 0) {
        func_0205f280(arg0, arg1, sp14, sp10, spC, sp8);
        return;
    }
    func_0205f114(arg0, arg1, sp14, sp10, spC, sp8);
}
