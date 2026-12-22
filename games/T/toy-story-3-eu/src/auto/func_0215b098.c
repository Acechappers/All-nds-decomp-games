/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_0201e168(M2C_UNK);                     /* extern */
M2C_UNK func_0201e304(s32);                         /* extern */
s32 func_0201e370();                                /* extern */
s32 func_0201e6ac();                                /* extern */

void func_0215b098(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        if (!(func_0201e6ac() & (1 << M2C_FIELD(arg0, s32 *, 0)))) {
            return;
        }
        temp_r4 = func_0201e370();
        func_0201e168(1);
        func_0201e304(temp_r4);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        func_0201e304(M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 0xC) = 1;
    }
    do {

    } while (func_0201e6ac() & (1 << M2C_FIELD(arg0, s32 *, 0)));
}
