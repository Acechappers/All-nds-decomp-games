#include "m2c.h"

M2C_UNK func_020491f0(void *);                      /* extern */
M2C_UNK func_02059778(void *);                      /* extern */
M2C_UNK func_02065110();                            /* extern */
s32 func_020652f4();                                /* extern */

void func_0205af74(void *arg0) {
    func_020491f0(M2C_FIELD(arg0, void **, 0x48));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x48), s32 *, 4) != 0) {
        return;
    }
    func_02065110();
    if (func_020652f4() != 0) {
        return;
    }
    func_02059778(arg0);
}
