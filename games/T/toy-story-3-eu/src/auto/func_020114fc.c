/* compiler: dsi/1.1  */
#include "m2c.h"

M2C_UNK func_02011d94(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_020114fc(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x34) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(arg0, s16 *, 0x36) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    func_02011d94(arg0, 2, 1);
}
