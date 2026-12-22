/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201db84(s32, M2C_UNK, s32, M2C_UNK);  /* extern */
M2C_UNK func_0201e168(M2C_UNK);                     /* extern */
M2C_UNK func_0201e304(s32);                         /* extern */
s32 func_0201e370();                                /* extern */

void func_0215ad84(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0201db84(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
    temp_r4 = func_0201e370();
    func_0201e168(1);
    func_0201e304(temp_r4);
}
