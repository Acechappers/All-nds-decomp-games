#include "m2c.h"

M2C_UNK func_0200f708(void *);                      /* extern */
s32 func_0200fb84(void *, M2C_UNK);                 /* extern */
M2C_UNK func_0200fd24();                            /* extern */
M2C_UNK func_0201ab10(void *);                      /* extern */
s32 func_0201c6cc();                                /* extern */
M2C_UNK func_0201c6e0(s32);                         /* extern */

void func_02010674(void *arg0, s32 arg1) {
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = M2C_FIELD(arg0, void **, 8);
    if (M2C_FIELD(temp_r5, s32 *, 0xC) & 4) {
        temp_r4                         = func_0201c6cc();
        M2C_FIELD(temp_r5, s32 *, 0xC)  = (s32) (M2C_FIELD(temp_r5, s32 *, 0xC) | 8);
        M2C_FIELD(temp_r5, s32 *, 0x14) = arg1;
        func_0201ab10(temp_r5 + 0x18);
        func_0201c6e0(temp_r4);
        return;
    }
    func_0200f708(temp_r5);
    if (func_0200fb84(arg0, 1) == 0) {
        return;
    }
    func_0200fd24();
}
