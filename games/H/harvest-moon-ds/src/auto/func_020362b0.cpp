#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual s32 v17();
    virtual void d18();
    virtual s32 v19(s32);
};
extern "C" {
struct S {
    u8 unk_0[0xBAA8];
    s32 ids[28];
    s32 count;
};
struct W {
    s32 x;
    s32 v[2];
};
struct B {
    s8 s[0x1C];
    s8 z;
    s8 r[3];
};
struct L {
    s32 a[4];
};
struct G {
    s8 unk_0[0x8E5C];
    u8 mode;
};
extern G *data_021c8c5c;
extern L data_02152f04;
extern s8 data_02184cec[];
extern s8 data_02184cf0[];
extern s32 data_02184a28[];
extern s32 data_02184a3c[];
extern s32 data_02184a50[];
extern s32 data_02184a64[];
extern s32 data_02184a78[];
void func_020309c4(s8 *);
void func_020a88b8(W *, s32);
void func_020a89c4(W *);
void func_02030bf0(s8 *, s32, s32, s32, s32, s32, s32);
void func_0202c20c(s8 *, s8 *, s32, s32, s8 *, s32);
s32 func_0203679c(W *);
void func_021486f4(B *, s32, s32);
s32 func_020c4084(s32);
s32 func_0214aa88(s32);
void func_0214ab6c(B *, s32, s32);
void func_0214aaa4(s8 *, s32);
void func_02030780(s8 *, s32, s32, s8 *, B *);
void func_02030070(s8 *, s32, s32, s32, s32);
void func_02030c3c(s8 *);
void func_0203086c(s8 *);
void func_020362b0(s8 *a) {
    s32 row = 0;
    func_020309c4(a);
    s32 i                 = 0;
    *(s32 *) (a + 0xA0F0) = i;

    for (; i < *(s32 *) (a + 0xBB18); i++) {
        s32 id = ((S *) a)->ids[i];
        W w;
        func_020a88b8(&w, id);
        if (((V *) w.v)->v4() == 5) {
            func_020a89c4(&w);
            continue;
        }
        if (((V *) w.v)->v19(0)) {
            func_02030bf0(a, 0x38, row * 8 + 8, 0x10, 1, 0, 0);
            func_0202c20c(a + 0x37F8, a + 0x3220, 8, row + 1, data_02184cec, ((V *) w.v)->v19(0));
        }
        if (((V *) w.v)->v19(1)) {
            func_02030bf0(a, 0x68, row * 8 + 8, 0x11, 1, 0, 0);
            func_0202c20c(a + 0x37F8, a + 0x3220, 0xE, row + 1, data_02184cec, ((V *) w.v)->v19(1));
        }
        if (((V *) w.v)->v19(2)) {
            func_02030bf0(a, 0x98, row * 8 + 8, 0x12, 1, 0, 0);
            func_0202c20c(a + 0x37F8, a + 0x3220, 0x14, row + 1, data_02184cec, ((V *) w.v)->v19(2));
        }
        s32 ly = (row + 2) << 3;
        func_02030bf0(a, 0x38, ly + 8, func_0203679c(&w), 1, 0, 0);
        B buf;
        func_021486f4(&buf, 0x20, 0x1C);
        buf.z = 0;
        s32 t = func_020c4084(id - 0x30);
        func_0214ab6c(&buf, t, func_0214aa88(t));
        u8 m = data_021c8c5c->mode;
        if (m == 2) {
            func_0214aaa4(buf.s + 7, data_02184a28[((V *) w.v)->v4()]);
        } else if (m == 3) {
            func_0214aaa4(buf.s + 7, data_02184a3c[((V *) w.v)->v4()]);
        } else if (m == 4) {
            func_0214aaa4(buf.s + 7, data_02184a50[((V *) w.v)->v4()]);
        } else if (m == 5) {
            func_0214aaa4(buf.s + 7, data_02184a64[((V *) w.v)->v4()]);
        } else if (m == 1) {
            func_0214aaa4(buf.s + 7, data_02184a78[((V *) w.v)->v4()]);
        }
        func_02030780(a, 4, row + 2, data_02184cf0, &buf);
        if (((V *) w.v)->v17()) {
            L l = data_02152f04;
            func_02030bf0(a, 0xF8, ly + 8, l.a[*(s32 *) (a + 0xBAA4) - 1], 1, 0, 0);
        }
        func_02030070(a, 8, row + 4, ((V *) w.v)->v9(), 0x3E8);

        row += 5;
        func_020a89c4(&w);
    }
    func_02030c3c(a);
    func_0203086c(a);
}
}
