#include "m2c.h"

s32 func_020b41f0();                                /* extern */
M2C_UNK func_020b4210(s32);                         /* extern */

void func_020b40f4(void *arg0, s32 arg1) {
    if (arg1 == M2C_FIELD(arg0, s32 *, 4)) {
        M2C_FIELD(arg0, s32 *, 4) = func_020b41f0();
    }
    func_020b4210(arg1);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) - 1);
}
