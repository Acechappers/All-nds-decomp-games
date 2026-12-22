#include "m2c.h"

M2C_UNK func_0201ab10(void *);                      /* extern */
s32 func_0201c6cc();                                /* extern */
M2C_UNK func_0201c6e0(s32);                         /* extern */

void func_0200e384(void *arg0) {
    M2C_UNK (*temp_r5)(s32);
    s32 temp_r4;
    s32 temp_r6;

    temp_r5                   = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x4EC);
    temp_r6                   = M2C_FIELD(arg0, s32 *, 0x4F0);
    temp_r4                   = func_0201c6cc();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x4C);
    func_0201ab10(arg0 + 0x4F4);
    func_0201c6e0(temp_r4);
    if (temp_r5 == NULL) {
        return;
    }
    temp_r5(temp_r6);
}
