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
class A8 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual u8 *get(s32);
};
class A16 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual u16 *get(s32);
};
class A32 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual u32 *get(s32);
};
typedef struct G {
    u8 p[0x72C0];
    u8 t[1];
} G;
extern G *data_021c8c5c;
extern "C" void func_020a759c(Ref *, void *, s32);
extern "C" s32 func_020aafe4(s32);
extern "C" u32 func_020aaf08(s32);
extern "C" s32 func_020ab218(s32, s32);
extern "C" {
void func_020ab32c(s32 a, s32 b) {
    u8 *t   = data_021c8c5c->t;
    s32 idx = func_020aafe4(a);
    switch (func_020aaf08(a)) {
        case 0: {
            Ref r;
            func_020a759c(&r, t + 0xA8, idx);
            r = (b != 0);
            break;
        }
        case 1:
            *((A8 *) (t + 0xBC))->get(idx) = func_020ab218(a, b);
            break;
        case 2:
            *((A16 *) (t + 0x104))->get(idx) = func_020ab218(a, b);
            break;
        case 3:
            *((A32 *) (t + 0xF0))->get(idx) = func_020ab218(a, b);
            break;
    }
}
}
