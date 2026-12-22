#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
    virtual s32 v4();
    virtual void d5();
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
    virtual void v33(s32);
    virtual s32 v34();
    virtual void v35(s32);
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
};
class A {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v5(s32, s32);
    s8 unk_4[6];
    u8 bA;
    u8 unk_b;
    s32 fC;
    s32 x;
    s32 y;
    s8 unk_18[0x5C];
    u8 b74;
    u8 b75;
    u8 b76;
    u8 b77;
    u8 b78;
    u8 b79;
    u8 unk_7a;
    u8 b7b;
    s16 h7c;
    s16 h7e;
    u8 b80;
    u8 b81;
    u8 unk_82;
    u8 b83;
    s8 unk_84[4];
    s32 f88;
    s32 f8c;
    s8 unk_90[4];
    u8 b94;
};
extern "C" {
struct W {
    s32 x;
    s32 v[2];
};
struct Msg {
    void *p;
    s32 n;
    s8 rest[32];
};
extern s8 data_0217c7e8[];
void func_020a88b8(W *, s32);
void func_020a89c4(W *);
void func_020ca11c(s32, s32);
void func_020f3c14(A *, s32);
s32 func_020d34e8(A *, s8 *);
s32 func_020f7abc(s32, s32, s32);
A *func_02121370(s8 *, s32);
void func_020f3830(A *, s32, s32);
void func_02002228(s8 *, Msg *);
void func_020ab1d4(s32, s32);
s32 func_020ab0ac(s32);
s32 func_020aae40(s32);
s8 *func_020f3610(A *);
void func_02004b0c(s32 *, s32);
void func_0212ea20(s8 *, s32, s32);
void func_0212fe94(s8 *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_020df840(A *a, s8 *b) {
    W w;
    Msg m;
    a->b74 = 0;
    a->b75 = 0;
    a->b76 = 0;
    a->b77 = 0;
    a->b78 = 0;
    a->b79 = 0;
    a->b7b = 0;
    a->h7c = 0;
    a->h7e = 0;
    a->b80 = 0;
    a->b81 = 0;
    a->b75 = 0x3C;
    a->b74 = 0x10;
    func_020a88b8(&w, *(s32 *) ((s8 *) a + 4));
    V *v = (V *) w.v;
    v->v52(0);
    v->v33(0);
    func_020ca11c(v->v3() == 0 ? 0xB3 : 0xB0, 2);
    func_020f3c14(a, 3);
    s32 k = a->bA != 0 ? a->fC : *(s8 *) (func_020f3610(a) + 4);
    if (k == 1) {
        s32 r = func_020f7abc(func_020d34e8(a, b), a->x >> 11, a->y >> 11) & 0xF0;
        if (r == 0x60 || r == 0x70) {
            func_020ca11c(0xA8, 3);
            a->f88 = a->x;
            a->f8c = a->y;
            func_02004b0c(&a->f88, 1);
            func_0212ea20((s8 *) a + 0x98, 0, 0);
            a->b94 = 3;
            a->b83 = 1;
        } else {
            a->b83 = 0;
        }
    }
    s32 x = a->x;
    s32 y = a->y;
    s8 n;
    for (s16 i = 0; i < 8; i++) {
        n = 0;
        if (func_020f7abc(func_020d34e8(a, b), (x - 0x700) >> 11, (y - 0x400) >> 11) & 0xA) {
            x += 0x100;
            y += 0x100;
            n++;
        }
        if (func_020f7abc(func_020d34e8(a, b), (x - 0x700) >> 11, (y + 0x400) >> 11) & 0xA) {
            x += 0x100;
            y -= 0x100;
            n++;
        }
        if (func_020f7abc(func_020d34e8(a, b), (x + 0x700) >> 11, (y - 0x400) >> 11) & 0xA) {
            x -= 0x100;
            y += 0x100;
            n++;
        }
        if (func_020f7abc(func_020d34e8(a, b), (x + 0x700) >> 11, (y + 0x400) >> 11) & 0xA) {
            x -= 0x100;
            y -= 0x100;
            n++;
        }
        if (n == 4) {
            x = func_02121370(b, 0)->x;
            y = func_02121370(b, 0)->y;
            break;
        }
    }
    func_020f3830(a, x, y);
    if (v->v34() == 0) {
        if (v->v4() == 0) {
            a->v5(1, 0x3C);
        } else if (v->v4() == 1) {
            a->v5(6, 0x3C);
        } else if (v->v4() == 2) {
            a->v5(7, 0x3C);
        }
        v->v35(1);
        v->v10(v->v9() + 1);
        v->v9();
        m.p = data_0217c7e8;
        m.n = 0x11;
        func_02002228(b + 0x367C, &m);
        func_020ab1d4(0xB4, 1);
        s32 s = func_020ab0ac(0xB4);
        s += func_020ab0ac(0xB6);
        if (s >= 0x32 && func_020aae40(0x6D) == 0) {
            func_0212fe94(b + 8, 0x6D, 0, 0, 0, 0, 0, 0, 0);
        } else if (s >= 0x15E && func_020aae40(0x6E) == 0) {
            func_0212fe94(b + 8, 0x6E, 0, 0, 0, 0, 0, 0, 0);
        } else if (s >= 0x384 && func_020aae40(0x6F) == 0) {
            func_0212fe94(b + 8, 0x6F, 0, 0, 0, 0, 0, 0, 0);
        }
    } else if (v->v4() == 2) {
        a->v5(7, 0x3C);
    }
    func_020a89c4(&w);
}
}
