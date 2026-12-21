#include "m2c.h"

M2C_UNK func_0202d224();                            /* extern */
M2C_UNK func_0203cec0(M2C_UNK);                     /* extern */
M2C_UNK func_0203cefc(M2C_UNK);                     /* extern */

void func_02045f0c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_0202d224();
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) != 0) {
        func_0202d224();
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    func_0203cec0(0);
    func_0203cefc(0);
}
