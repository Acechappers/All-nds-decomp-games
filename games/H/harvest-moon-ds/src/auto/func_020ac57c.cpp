#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual u32 *v4();
};
extern "C" {
s32 func_020abdf0(s32);
u32 func_020ac068(s32);
extern s8 *data_021c8c5c;
s32 func_020ac57c(s32 arg0) {
    s8 *base = data_021c8c5c + 0x7484;
    s32 i    = func_020abdf0(arg0);
    u32 idx;
    if (i != -1) {
        return ((s32 *) (base + 0x30))[i];
    }
    idx = func_020ac068(arg0);
    if (idx != -1) {
        u32 *bits = ((VC0 *) (base + 0xFC))->v4();
        u32 w     = bits[idx >> 5];
        return (w & (1 << (idx & 0x1F))) != 0;
    }
    return 0;
}
}
