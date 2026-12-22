#include "m2c.h"
extern u8 *data_021c8c5c;
extern s32 data_022c3ec0;
void func_020f7cf0(s32, s32, s32, s32);
void func_020f7b20(s32, s32, s32, s32, s32, s32, s32);
void func_02101448(void) {
    data_021c8c5c[0x5234] |= 4;
    func_020f7cf0(data_022c3ec0, 0xE, 2, 0x1006);
    func_020f7b20(data_022c3ec0, 0xE, 2, 4, 4, 0, 3);
}
