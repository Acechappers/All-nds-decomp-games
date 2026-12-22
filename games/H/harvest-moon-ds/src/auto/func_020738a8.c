#include "m2c.h"
void func_020244b0(s32, u32, s32, s32, s32);
struct S {
    u8 unk_00[0x12];
    u16 v;
};
void func_020738a8(struct S *s, u16 a) {
    s->v = a;
    func_020244b0(0x1B, (s->v << 5) + 0x06018000, 0, 1, 1);
}
