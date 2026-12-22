#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
    virtual void v10(s32);
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void v28(s32);
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void v52(s32);
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual s32 v65();
};
class W {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
    virtual void d4();
    virtual void v5(s32, s32);
};
struct Holder {
    s32 x;
    u8 ob[8];
};
struct M {
    void *p;
    s32 k;
    s32 pad[8];
};
struct G {
    u8 pad[0xFDC];
    s16 x;
    s16 y;
    u8 e;
    s8 d;
};
struct T {
    s16 x;
    s16 y;
    u8 e;
    s8 d;
};
struct S {
    s32 x0;
    s32 id;
    u8 f8;
    u8 f9;
    u8 fa;
    u8 fb;
    s32 fc;
    s32 f10;
    s32 f14;
};
extern "C" {
extern void func_020a88b8(Holder *, s32);
extern void func_020a89c4(Holder *);
extern s16 *func_020f3610(S *);
extern void func_020f3a94(S *, s32);
extern void func_020ca11c(s32, s32);
extern void func_02002228(s8 *, M *);
extern u8 data_0217c7e8[];
extern G *data_021c8c5c;

void func_020dcd74(S *self, s8 *arg1) {
    Holder h;
    M m;
    G *g;
    T *p;
    s16 px, py;
    s32 x, y;
    func_020a88b8(&h, self->id);
    if (((V *) h.ob)->v65() != 0) {
        func_020a89c4(&h);
        return;
    }
    g  = data_021c8c5c;
    p  = (T *) ((s8 *) g + 0xFDC);
    px = g->x;
    py = p->y;
    if (self->fa != 0) {
        x = self->f10 >> 8;
    } else {
        x = *func_020f3610(self);
    }
    if (self->fa != 0) {
        y = self->f14 >> 8;
    } else {
        y = func_020f3610(self)[1];
    }
    switch (p->d) {
        case 0:
            if (!(px - 8 <= x && px + 8 >= x && py - 0x18 <= y && py >= y)) {
                func_020a89c4(&h);
                return;
            }
            break;
        case 1:
            if (!(px <= x && px + 0x18 >= x && py + 8 >= y && py - 8 <= y)) {
                func_020a89c4(&h);
                return;
            }
            break;
        case 2:
            if (!(px - 8 <= x && px + 8 >= x && py <= y && py + 0x18 >= y)) {
                func_020a89c4(&h);
                return;
            }
            break;
        case 3:
            if (!(px - 0x18 <= x && px >= x && py + 8 >= y && py - 8 <= y)) {
                func_020a89c4(&h);
                return;
            }
            break;
    }
    ((V *) h.ob)->v52(1);
    if (((V *) h.ob)->v4() == 0) {
        ((V *) h.ob)->v28(1);
    }
    ((V *) h.ob)->v10(((V *) h.ob)->v9() - 0x28);
    ((V *) h.ob)->v9();
    m.p = data_0217c7e8;
    m.k = 0x11;
    func_02002228(arg1 + 0x367C, &m);
    if (((V *) h.ob)->v3() == 0) {
        func_020f3a94(self, 3);
        func_020ca11c(0xB2, 2);
    } else {
        func_020f3a94(self, 0);
        func_020ca11c(0xB0, 2);
    }
    ((W *) self)->v5(2, 0x3C);
    ((s8 *) self)[0x75]           = 0x3C;
    ((s8 *) self)[0x74]           = 0x10;
    ((s8 *) self)[0x7B]           = 0;
    *(s16 *) ((s8 *) self + 0x7E) = 0x258;
    func_020a89c4(&h);
}
}
