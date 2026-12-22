/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual void *v7(s32);
};
extern "C" {
extern s32 data_0217c504, data_02180f40, data_0218b864, data_0217c8c8, data_0217c7f8, data_0217c81c;
extern void *data_021518fc[];
extern u32 data_02180f94;
extern void func_02020fe8(void *);
extern void func_02006974(void *, s32, s32);
extern void func_020069d8(void *);
extern void func_02024028(void);
extern void func_02024170(void);
extern void func_02141790(void *, void *, s32);
extern void func_020244b0(s32, u32, u32, s32, s32);
extern u32 func_0213e70c(void);
extern u32 func_0213e474(void);
extern u32 func_0213e760(void);
}
struct B1 {
    void *vt;
    s32 a, b;
    inline B1() {
        func_02006974(this, 0x20, 0x18);
        vt = &data_0217c8c8;
    }
};
struct B2 {
    void *vt;
    inline B2() {
        func_020069d8(this);
    }
};
struct M : B1, B2 {
    inline M() {
        B1::vt = &data_0217c7f8;
        B2::vt = &data_0217c81c;
    }
};
struct Base {
    void *vt;
    s32 f4;
    void *f8;
    inline Base(s32 a, void *b) :
        vt(&data_0217c504),
        f4(a),
        f8(b) {}
};
struct Mem {
    u8 d[0x1D98];
    inline Mem() {
        func_02020fe8(this);
    }
};
struct Mid : Base {
    Mem m;
    inline Mid(s32 a, void *b) :
        Base(a, b) {
        vt = &data_02180f40;
    }
};
struct Obj : Mid {
    M mm;
    inline Obj(s32 a, void *b) :
        Mid(a, b) {
        vt = &data_0218b864;
    }
};
inline void *operator new(unsigned long, void *p) {
    return p;
}
extern "C" void *func_020655fc(void *self, void *a1, s32 a2, s32 a3) {
    Obj *o = (Obj *) self;
    o->vt  = &data_0217c504;
    o->f4  = a2;
    o->f8  = a1;
    o->vt  = &data_02180f40;
    func_02020fe8(&o->m);
    o->vt = &data_0218b864;
    M *mm = &o->mm;
    func_02006974(mm, 0x20, 0x18);
    mm->B1::vt = &data_0217c8c8;
    func_020069d8(&mm->B2::vt);
    mm->B1::vt           = &data_0217c7f8;
    mm->B2::vt           = &data_0217c81c;
    ((u8 *) o->f8)[0x28] = 1;
    func_02024028();
    func_02024170();
    s32 n = ((V *) ((u8 *) o + 0x1DB0))->v6() * 2;
    func_02141790(data_021518fc[a3], ((V *) ((u8 *) o + 0x1DB0))->v7(0), n);
    func_020244b0(10, (data_02180f94 & ~0x1F) + 0x4000 + 0x6000000, 0, 4, 1);
    *(volatile u16 *) 0x4001008 = (*(volatile u16 *) 0x4001008 & 0x43) | 0x10;
    *(volatile u16 *) 0x400100A = (*(volatile u16 *) 0x400100A & ~3) | 1;
    u32 r                       = func_0213e70c();
    func_020244b0(11, r, func_0213e474(), 0, 0);
    func_020244b0(12, func_0213e760(), 0, 4, 0);
    return self;
}
