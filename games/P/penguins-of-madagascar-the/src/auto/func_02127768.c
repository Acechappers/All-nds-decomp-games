#include "m2c.h"

M2C_UNK func_0213373c();                            /* extern */
extern s16 data_02168c48;
extern s16 data_021934e4;

void func_02127768(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_02168c48       = 0;
    data_021934e4       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
    func_0213373c();
}
