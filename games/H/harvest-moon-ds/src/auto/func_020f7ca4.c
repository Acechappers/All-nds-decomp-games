#include "m2c.h"
s32 func_020f7bd0(s32, u16);
void func_020f7bfc(s32, s32, s32);
s32 func_020faa9c(s32, s32, s32, s32);
void func_020f7ca4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 t = func_020f7bd0(arg0, arg3);
    func_020f7bfc(arg0, t, func_020faa9c(arg0, arg3 >> 0xC, arg1, arg2));
}
