#include "m2c.h"

M2C_UNK func_020c0490();                            /* extern */
extern s16 data_020df734;
extern s16 data_020f1fc4;

void func_020b0d34(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020df734       = 0;
    data_020f1fc4       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
    func_020c0490();
}
