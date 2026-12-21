#include "m2c.h"

M2C_UNK func_020087dc(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_0202b678(s32);                         /* extern */
s32 func_02031e10();                                /* extern */

void func_02040848(void *arg0) {
    func_0202b678(arg0 + 0x1C);
    if ((func_02031e10() == 1) && (M2C_FIELD(arg0, s32 *, 0x258) == 2)) {
        func_020087dc(M2C_FIELD(arg0, s32 *, 0x163C), 0, 0x400);
    }
}
