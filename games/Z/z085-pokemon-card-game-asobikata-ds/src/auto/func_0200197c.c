#include "m2c.h"

s32 func_02068180();                                /* extern */
M2C_UNK func_02068e00(s32, void *);                 /* extern */
M2C_UNK func_0207194c();                            /* extern */

void func_0200197c(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0207194c();
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0207194c();
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
    func_02068e00(func_02068180(), arg0);
}
