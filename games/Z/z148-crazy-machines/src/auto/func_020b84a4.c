#include "m2c.h"

M2C_UNK func_020b8988();                            /* extern */
M2C_UNK func_020b8cb8(void *, M2C_UNK);             /* extern */
M2C_UNK func_020b9658(s32);                         /* extern */

void func_020b84a4(void *arg0, M2C_UNK arg1) {
    func_020b8988();
    func_020b8cb8(arg0, arg1);
    func_020b9658(M2C_FIELD(arg0, s32 *, 0x53F0));
}
