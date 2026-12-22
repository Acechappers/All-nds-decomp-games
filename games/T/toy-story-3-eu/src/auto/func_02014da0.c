#include "m2c.h"

M2C_UNK func_02020bfc();                            /* extern */
extern s16 data_0219baf4;
extern s16 data_021aa8ac;

void func_02014da0(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0219baf4       = 0;
    data_021aa8ac       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
    func_02020bfc();
}
