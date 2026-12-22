#include "m2c.h"
class Bits {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual u32 *v4();
};
typedef struct T {
    u8 vals[0xFC];
    Bits bits;
} T;
typedef struct G {
    u8 unk_0[0x7484];
    T t;
} G;
extern G *data_021c8c5c;
extern u8 data_0215a990[];
extern "C" s32 func_020abbc0(s32);
extern "C" u32 func_020ac068(s32);
static inline u32 testbit(u32 *w, u32 pos) {
    u32 i   = pos >> 5;
    u32 b   = pos & 0x1F;
    u32 one = 1;
    return w[i] & (one << b);
}
extern "C" {
u8 func_020ac4f8(s32 arg0) {
    T *t    = &data_021c8c5c->t;
    s32 idx = func_020abbc0(arg0);
    u32 n;
    if (idx != -1) {
        return t->vals[idx];
    }
    n = func_020ac068(arg0);
    if (n != (u32) -1 && testbit(t->bits.v4(), n)) {
        return data_0215a990[n];
    }
    return 0;
}
}
