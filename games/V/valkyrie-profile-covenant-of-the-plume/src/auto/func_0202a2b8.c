#include "m2c.h"

M2C_UNK func_0200760c();  /* extern */
M2C_UNK func_02007b7c();                     /* extern */
M2C_UNK func_02007d38();                         /* extern */
s32 func_02007da4();                                /* extern */

void func_0202a2b8(void *arg0) {
    s32 temp_r4;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) == 0) {
        return;
    }
    func_0200760c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
    temp_r4 = func_02007da4();
    func_02007b7c(1);
    func_02007d38(temp_r4);
}
