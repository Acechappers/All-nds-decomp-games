#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u16 *v4();
};
struct S {
    u8 unk_00[0x1DA4];
    VC0 unk_1DA4;
    s32 unk_1DA8;
};
extern "C" {
extern u32 data_02180f94;
void func_020659c0(S *s, u32 x0, u32 y0) {
    u32 tile = data_02180f94 >> 5;
    u32 y;
    u32 x;
    for (y = y0; y < y0 + 2; y++) {
        for (x = x0; x < x0 + 11; x++) {
            s32 w                         = s->unk_1DA8;
            (s->unk_1DA4.v4() + y * w)[x] = tile + 0x4000;
            tile++;
        }
    }
}
}
