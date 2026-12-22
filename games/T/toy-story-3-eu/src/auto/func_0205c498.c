#include "m2c.h"

M2C_UNK func_0210c1dc(void *, M2C_UNK);             /* extern */
M2C_UNK func_0210c3c0();                            /* extern */
M2C_UNK func_0210de30(void *, M2C_UNK);             /* extern */
M2C_UNK func_0210ee3c(void *, M2C_UNK);             /* extern */

void func_0205c498(void *arg0, M2C_UNK arg1) {
    func_0210c3c0();
    func_0210de30(arg0, arg1);
    func_0210ee3c(arg0, arg1);
    func_0210c1dc(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x9C) = (s32) (M2C_FIELD(arg0, s32 *, 0x9C) & ~0x10);
}
