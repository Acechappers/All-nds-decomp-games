#include "m2c.h"

s32 func_0203b584();                                /* extern */
M2C_UNK func_0203b8cc(s32, s32);                    /* extern */
M2C_UNK func_02052af4();                            /* extern */

void func_020280b8(void *arg0) {
    s32 temp_r4;

    func_02052af4();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0203b8cc(func_0203b584(), temp_r4);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
}
