#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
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
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual s32 v38();
    virtual void v39(s32);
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
    virtual s32 v51();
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
    virtual void d3();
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
struct T {
    s16 x;
    s16 y;
    s8 e;
    s8 d;
};
struct G {
    u8 pad[0xFDC];
    T t;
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
extern s8 *func_020f3610(S *);
extern s32 func_020c9fec(s32);
extern s32 func_020c9f74(s32);
extern void func_02002228(s8 *, M *);
extern u8 data_0217c7e8[];
extern G *data_021c8c5c;

void func_020d65c4(S *self, s8 *arg1, s32 tx, s32 ty, s32 e) {
    Holder h;
    M m;
    s32 c, x, y, r, d;
    s32 q;
    func_020a88b8(&h, self->id);
    if (((V *) h.ob)->v65() != 0) {
        func_020a89c4(&h);
        return;
    }
    if (((V *) h.ob)->v5() != 0) {
        func_020a89c4(&h);
        return;
    }
    if (((V *) h.ob)->v4() != 0) {
        if (((V *) h.ob)->v4() == 1) {
            if (func_020c9fec(0x1E) != 0) {
                func_020a89c4(&h);
                return;
            }
        } else if (((V *) h.ob)->v4() == 2) {
            if (func_020c9fec(0x46) != 0) {
                func_020a89c4(&h);
                return;
            }
        } else {
            func_020a89c4(&h);
            return;
        }
    }
    if (self->fa != 0) {
        c = self->fc;
    } else {
        c = func_020f3610(self)[4];
    }
    if (e != c) {
        func_020a89c4(&h);
        return;
    }
    if (self->fa != 0) {
        x = self->f10 >> 8;
    } else {
        x = *(s16 *) func_020f3610(self);
    }
    if (self->fa != 0) {
        y = self->f14 >> 8;
    } else {
        y = ((s16 *) func_020f3610(self))[1];
    }
    if (((V *) h.ob)->v9() > 0x320) {
        r = 0x1E8;
    } else if (((V *) h.ob)->v9() > 0x258) {
        r = 0xF8;
    } else if (((V *) h.ob)->v9() > 0x190) {
        r = 0xA8;
    } else if (((V *) h.ob)->v9() > 0xC8) {
        r = 0x68;
    } else {
        r = 0x38;
    }
    if (x - r > tx || x + r < tx || y - r > ty || y + r < ty) {
        func_020a89c4(&h);
        return;
    }
    if (((V *) h.ob)->v51() != 2) {
        ((W *) self)->v5(2, 0x3C);
    }
    ((V *) h.ob)->v52(2);
    *(s16 *) ((s8 *) self + 0x84) = tx;
    *(s16 *) ((s8 *) self + 0x86) = ty;
    ((s8 *) self)[0x88]           = 1;
    ((s8 *) self)[0x75]           = 0;
    if (((V *) h.ob)->v9() > 0x320) {
        d = 0x5DC;
    } else if (((V *) h.ob)->v9() > 0x258) {
        d = 0x4B0;
    } else if (((V *) h.ob)->v9() > 0x190) {
        d = 0x384;
    } else if (((V *) h.ob)->v9() > 0xC8) {
        d = 0x258;
    } else {
        d = 0x12C;
    }
    q                             = func_020c9f74(0x12C);
    *(s16 *) ((s8 *) self + 0x7C) = q + d;
    if (((V *) h.ob)->v38() == 0) {
        ((V *) h.ob)->v39(1);
        ((V *) h.ob)->v10(((V *) h.ob)->v9() + 1);
        ((V *) h.ob)->v9();
        m.p = data_0217c7e8;
        m.k = 0x11;
        func_02002228(arg1 + 0x367C, &m);
    }
    func_020a89c4(&h);
}
}
