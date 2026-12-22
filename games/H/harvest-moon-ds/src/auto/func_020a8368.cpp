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
typedef struct C4 {
    s16 a;
    s8 b;
    s8 c;
} C4;
typedef struct Row {
    C4 e[8];
} Row;
typedef struct G {
    u8 p[0x7844];
    u8 t[1];
} G;
extern G *data_021c8c5c;
extern "C" void func_020a759c(Ref *, void *, s32);
extern "C" {
static inline u8 *tbl() {
    return data_021c8c5c->t;
}
void func_020a8368(s32 id, C4 *src, s32 n) {
    u8 *t = tbl();
    s32 i;
    {
        Ref r;
        func_020a759c(&r, t, id);
        r = 1;
    }
    for (i = 0; i < n; i++) {
        ((Row *) (t + 0x18))[id].e[i] = src[i];
    }
    if (n < 8) {
        ((Row *) (t + 0x18))[id].e[n].a = -1;
    }
}
}
