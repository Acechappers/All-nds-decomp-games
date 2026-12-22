#include "m2c.h"

M2C_UNK func_020052d8();                     /* extern */
M2C_UNK func_0202d7b4();                      /* extern */

void func_0202d768(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x8F8) = 1;
loop_1:
    if (M2C_FIELD(arg0, s32 *, 0x8E8) == 0) {
        func_020052d8(0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x8FC) == 0) {
        func_0202d7b4(arg0);
        goto loop_1;
    }
    M2C_FIELD(arg0, s32 *, 0x900) = 1;
}
