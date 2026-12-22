#include "m2c.h"
extern s32 func_020c7660(s32);
extern s32 func_020ab0ac(s32);
extern void func_020cb1ac(s32, s32);
extern void func_02016e70(void *, s32);
void func_0207faf4(u8 *s, s32 b) {
    if (func_020c7660(0) != 0) {
        return;
    }
    if (s[0x256c] != 0) {
        s32 x = func_020ab0ac(0x81);
        func_020cb1ac(x, (u16) func_020ab0ac(0x82));
    }
    func_02016e70(s, b);
}
