/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02043f3c(s32, M2C_UNK);                /* extern */
M2C_UNK func_02045b28();                            /* extern */
M2C_UNK func_02045b3c();                            /* extern */

void func_02046648(s32 arg0, s32 arg1, s32 arg2) {
    func_02045b3c();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02043f3c(arg0 + 0x3C + (arg1 * 4), 4);
    func_02045b28();
}
