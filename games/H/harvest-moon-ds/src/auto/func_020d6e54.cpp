#include "m2c.h"
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v3();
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
    virtual s32 v18();
};
typedef struct {
    u16 a;
    u16 b;
} P;
extern "C" {
void func_020a88b8(void *, s32);
void func_020a89c4(void *);
P func_020d6e54(s8 *arg0) {
    s32 buf[3];
    P p;
    s32 a;
    u16 b;
    func_020a88b8(buf, *(s32 *) (arg0 + 4));
    a = 1;
    b = 2;
    switch (((VB *) (buf + 1))->v3()) {
        case 0:
            a = 2;
            b = 3;
            break;
        case 2:
            a = 0;
            b = 1;
            break;
        case 3:
            a = 3;
            b = 3;
            break;
    }
    p.a = a + ((VB *) (buf + 1))->v18() * 4;
    p.b = b;
    func_020a89c4(buf);
    return p;
}
}
