#include "m2c.h"

M2C_UNK func_020101b4();           /* extern */

void func_02074670(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x8C);
    if (temp_r1 != 0) {
        func_020101b4(M2C_FIELD(arg0, s32 *, 0x88), 0, temp_r1 * 4);
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
}
