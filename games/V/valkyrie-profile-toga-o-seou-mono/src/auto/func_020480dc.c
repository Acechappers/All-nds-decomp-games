#include "m2c.h"

M2C_UNK func_02045404();                    /* extern */
M2C_UNK func_02047f2c();                            /* extern */
M2C_UNK func_020488b4();                    /* extern */

void func_020480dc(void *arg0) {
    func_02047f2c();
    func_020488b4(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10));
    func_02045404(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 9) = 1;
}
