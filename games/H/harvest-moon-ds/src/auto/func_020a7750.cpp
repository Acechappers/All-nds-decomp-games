#include "m2c.h"
class Owner {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual u32 *v5();
};
typedef struct G {
    u8 unk_0[0x7140];
    u8 unk_7140;
} G;
extern G *data_021c8c5c;
extern u32 data_0219106c;
static inline void setbit(u32 *w, u32 pos, u8 v) {
    u32 i = pos >> 5;
    u32 b = pos & 0x1F;
    u32 m = 1 << b;
    if (v) {
        w[i] |= m;
    } else {
        w[i] &= ~m;
    }
}
class Ref {
public:
    void *vt;
    Owner *owner;
    u32 pos;
    u8 val;
    Ref &operator=(u8 v) {
        val = v;
        return *this;
    }
    ~Ref() {
        vt = &data_0219106c;
        setbit(owner->v5(), pos, val);
    }
};
extern "C" void func_020a759c(Ref *, void *, s32);
extern "C" {
void func_020a7750(s32 arg0) {
    Ref r;
    func_020a759c(&r, &data_021c8c5c->unk_7140, arg0);
    r = 1;
}
}
