#include "m2c.h"
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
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
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void v62(s32);
};
struct L {
    s32 x;
    VC *p;
    s32 y;
};
typedef struct {
    u8 pad;
    u8 n;
    u8 p[2];
    u16 a : 1;
    u16 b : 1;
    u16 r : 14;
    u8 q[2];
} E;
typedef struct {
    u8 pad[0x6170];
    E e[1];
} G;
static inline void setb(E *e, u16 v) {
    e->b = v;
}
extern "C" {
void func_020a88b8(void *, s32);
void func_020a89c4(void *);
void func_020f4468(s32, s32, s32, s32);
extern G *data_021c8c5c;
void func_020b0d58(s32 arg0) {
    s32 i;
    E *e;
    for (i = 0x37; i < 0x53; i++) {
        L l;
        func_020a88b8(&l, i);
        ((VC *) &l.p)->v62(arg0);
        func_020a89c4(&l);
    }
    e = &data_021c8c5c->e[arg0 - 0x41];
    func_020f4468(1, arg0 - 0x3B, 0, 0);
    e->a = 1;
    setb(e, e->n != 1 ? 1 : 0);
    e->n = 0xFF;
}
}
