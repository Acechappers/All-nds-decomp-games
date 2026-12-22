#include "m2c.h"

s32 func_0206e3f0();                                /* extern */
M2C_UNK func_0206e408(M2C_UNK);                     /* extern */
s32 *func_02086be0(s32);                            /* extern */

void func_0206e578(M2C_UNK arg0, s32 arg1, s32 *arg2) {
    s32 temp_r4;

    temp_r4 = *arg2;
    if (func_0206e3f0() == 0) {
        return;
    }
    if (*func_02086be0(temp_r4) != 1) {
        return;
    }
    func_0206e408(arg0);
}
