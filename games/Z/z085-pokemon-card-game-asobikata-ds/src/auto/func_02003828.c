#include "m2c.h"

M2C_UNK func_02040950(s32, void *);                 /* extern */
void *func_02068180();                              /* extern */
M2C_UNK func_0207194c();                            /* extern */

void func_02003828(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0207194c();
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        func_0207194c();
    }
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) - 1);
    func_02040950(M2C_FIELD(func_02068180(), s32 *, 0x34), arg0);
}
