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
    virtual s32 v17();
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
    virtual void v29(s32);
    virtual void v30(s32);
    virtual void d31();
    virtual void d32();
    virtual void v33(s32);
    virtual s32 v34();
    virtual void v35(s32);
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void v39(s32);
    virtual void d40();
    virtual void v41(s32);
    virtual s32 v42();
    virtual void v43(s32);
    virtual void v44();
    virtual s32 v45();
    virtual void v46(s32);
    virtual s32 v47();
    virtual void v48(s32);
    virtual s32 v49();
    virtual void v50(s32);
    virtual void d51();
    virtual void d52();
    virtual void v53();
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
class A {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v8(s32, s32, s8 *);
    s32 f4;
    u8 b8;
    u8 b9;
    s8 unk_a[0x78];
    u8 b82;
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
extern u8 data_0215ca30[];
extern u8 data_0215ca38[];
void func_020a88b8(W *, s32);
void func_020a89c4(W *);
s32 func_020c9fec(s32);
void func_02002228(s8 *, Msg *);
void func_020f3778(A *, s32, s32);
s32 func_020b15d4(s32);
void func_020f3754(A *, s32);
s32 func_02121114(s8 *, s32);
void func_020d8360(A *a, s8 *b) {
    W w;
    a->b9  = 0;
    a->b8  = 0;
    a->b82 = 0;
    func_020a88b8(&w, a->f4);

    if (((V *) w.v)->v65()) {
        func_020a89c4(&w);
        return;
    }
    ((V *) w.v)->v33(0);
    ((V *) w.v)->v30(0);
    ((V *) w.v)->v39(0);
    ((V *) w.v)->v41(0);
    s32 s = ((V *) w.v)->v42();
    s32 r = 0;
    if (s > 0x258) {
        r = 0x5A;
    } else if (s > 0x21C) {
        r = 0x1E;
    } else if (s > 0x1E0) {
        r = 5;
    }
    if (func_020c9fec(r)) {
        ((V *) w.v)->v28(4);
        func_020a89c4(&w);
        return;
    }
    if (((V *) w.v)->v4() == 5) {
        func_020a89c4(&w);
        return;
    }
    ((V *) w.v)->v43(((V *) w.v)->v42() + 1);
    ((V *) w.v)->v42();
    ((V *) w.v)->v53();
    if (((V *) w.v)->v34() == 0) {
        ((V *) w.v)->v10(((V *) w.v)->v9() - 2);
        ((V *) w.v)->v9();
        Msg m;
        m.p = data_0217c7e8;
        m.n = 0x11;
        func_02002228(b + 0x367C, &m);
    }
    ((V *) w.v)->v35(0);
    if (((V *) w.v)->v17()) {
        ((V *) w.v)->v44();
        if (((V *) w.v)->v4() == 1 && func_020c9fec(0x3C)) {
            ((V *) w.v)->v28(0);
            ((V *) w.v)->v46(0);
        }
        ((V *) w.v)->v29(0);
    } else if (((V *) w.v)->v4() == 0 && func_020c9fec(0x3C)) {
        ((V *) w.v)->v28(1);
        ((V *) w.v)->v46(0);
    }
    if (((V *) w.v)->v5()) {
        func_020f3778(a, 0x20, 0x7C);
        func_020f3754(a, func_020b15d4(a->f4));
        if (((V *) w.v)->v4() != 2) {
            ((V *) w.v)->v50(((V *) w.v)->v49() + 1);
            ((V *) w.v)->v49();
        }
    }
    if (((V *) w.v)->v4() == 0) {
        ((V *) w.v)->v46(0);
        ((V *) w.v)->v48(0);
    } else if (((V *) w.v)->v4() == 1) {
        if (func_020c9fec(data_0215ca30[((V *) w.v)->v45()])) {
            ((V *) w.v)->v28(2);
            ((V *) w.v)->v46(0);
        }
        ((V *) w.v)->v46(((V *) w.v)->v45() + 1);
        ((V *) w.v)->v45();
    } else if (((V *) w.v)->v4() == 2) {
        ((V *) w.v)->v10(((V *) w.v)->v9() - 4);
        ((V *) w.v)->v9();
        Msg m2;
        m2.p = data_0217c7e8;
        m2.n = 0x11;
        func_02002228(b + 0x367C, &m2);
        if (func_020c9fec(data_0215ca38[((V *) w.v)->v47()])) {
            ((V *) w.v)->v28(3);
            ((V *) w.v)->v48(0);
        }
        ((V *) w.v)->v48(((V *) w.v)->v47() + 1);
        ((V *) w.v)->v47();
    }
    s32 t = func_02121114(b, 0);
    if (t) {
        a->v8(t, 0, b);
    }
    func_020a89c4(&w);
}
}
