#include "m2c.h"
void func_0212d7e8(void *, s32, s32, void *, s32);
extern u8 data_022c4ccc[];
void func_020f3cc4(s8 *arg0, s32 arg1, s32 arg2) {
    if (*(s32 *) (arg0 + 0x10) == 0) {
        return;
    }
    func_0212d7e8(data_022c4ccc, arg2, arg1, arg0, 0);
}
