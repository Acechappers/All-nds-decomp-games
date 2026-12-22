#include "m2c.h"
void func_0212d7e8(void *, s32, u16, void *, s32);
extern u8 data_022c4ccc[];
void func_020fb4d8(s8 *arg0) {
    if (*(u8 *) (arg0 + 0x30) != 0) {
        return;
    }
    func_0212d7e8(data_022c4ccc, 3, *(u32 *) (arg0 + 4) >> 8, arg0, 0);
}
