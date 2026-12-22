#include "m2c.h"
void func_02001060(s32, s32);
void func_02000e3c(s32 arg0, s32 arg1) {
    func_02001060(arg0 + (4 - (arg0 & 3)), arg1);
}
