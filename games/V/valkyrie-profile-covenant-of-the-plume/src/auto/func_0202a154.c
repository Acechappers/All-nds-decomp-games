#include "m2c.h"

M2C_UNK func_0200760c();  /* extern */
M2C_UNK func_02007b7c();                     /* extern */
M2C_UNK func_02007d38();                         /* extern */
s32 func_02007da4();                                /* extern */
M2C_UNK func_0200cb44();                      /* extern */
M2C_UNK func_0200cb5c();                      /* extern */
M2C_UNK func_0202a1c8();                      /* extern */

void func_0202a154(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x24) << 0x1E) >> 0x1F) != 0) {
        func_0200760c(M2C_FIELD(arg0, s32 *, 0x44), 0, 1 << M2C_FIELD(arg0, s32 *, 0x40), 0);
        func_0200cb44(arg0 + 8);
        func_0200cb5c(arg0 + 0x14);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) & ~2);
        temp_r5                      = func_02007da4();
        func_02007b7c(1);
        func_02007d38(temp_r5);
    }
    func_0202a1c8(arg0);
}
