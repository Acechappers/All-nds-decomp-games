#include "m2c.h"

s32 func_02052af4();                                /* extern */
M2C_UNK func_02053380(s32, u16, M2C_UNK);           /* extern */
M2C_UNK func_020681c0();                            /* extern */

void func_02034d04(void *arg0) {
    void **temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x468) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, void ***, 0x2B4);
    if (temp_r0 != NULL) {
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
        }
        M2C_FIELD(arg0, void ***, 0x2B4) = NULL;
    }
    func_02053380(func_02052af4(), M2C_FIELD(arg0, u16 *, 0x45C), 1);
    func_020681c0();
}
