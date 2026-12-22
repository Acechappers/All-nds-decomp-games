#include "m2c.h"

s32 func_02048ff4();                                /* extern */
M2C_UNK func_0213f44c();                            /* extern */

void func_021406fc(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0x1EB65656) {
        M2C_FIELD(arg0, s32 *, 0x21C) = arg2;
        if (func_02048ff4() != 0) {
            M2C_FIELD(arg0, s32 *, 0x220) = (s32) (M2C_FIELD(arg0, s32 *, 0x220) + 1);
        }
        return;
    }
    func_0213f44c();
}
