#include "m2c.h"

M2C_UNK func_0207d260(s32);                         /* extern */

void func_02072b58(void *arg0, s16 arg1) {
    if (arg1 == 0xFFFF) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x30) = arg1;
    func_0207d260(M2C_FIELD(arg0, s32 *, 8));
}
