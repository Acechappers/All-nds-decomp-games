#include "m2c.h"
extern u16 data_0215f848[][2];
void func_020ab32c(u16, s32);
void func_020c57c4(s32);
s32 func_0211f6a4(s32 id) {
    s32 r = 0;
    if (id >= 0x6D && id < 0x76) {
        func_020ab32c(data_0215f848[(u32) (id - 0x6D)][0], 1);
        r |= 1;
    }
    func_020c57c4(id + 0x4DB);
    return r;
}
