#include "m2c.h"

s32 func_020572c0();                                /* extern */
M2C_UNK func_02057b18();                            /* extern */
M2C_UNK func_02057c60();                            /* extern */
M2C_UNK func_020d7f6c(void *, s32);                 /* extern */

void func_020d8d0c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0) {
        func_02057b18();
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
        return;
    }
    if (func_020572c0() != 1) {
        return;
    }
    func_02057c60();
    func_020d7f6c(arg0, M2C_FIELD(arg0, s32 *, 0x94));
}
