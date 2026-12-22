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
class Ref {
public:
    void *vt;
    Owner *owner;
    u32 pos;
    u8 val;
};
extern "C" u32 data_0219106c;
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
extern "C" Ref *func_020a7540(Ref *r) {
    r->vt = &data_0219106c;
    setbit(r->owner->v5(), r->pos, r->val);
    return r;
}
