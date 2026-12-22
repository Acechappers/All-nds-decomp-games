#include "m2c.h"
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v6(s32);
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
    virtual void v50(s32);
    virtual void d51();
    virtual void v52(s32);
};
typedef struct {
    s16 a;
    s16 b;
} P;
extern "C" {
void func_020a88b8(void *, s32);
void func_020a89c4(void *);
P func_020d6e54(s8 *);
void func_020f3930(s8 *, s32, s32);
void func_020d5d48(s8 *arg0) {
    s32 buf[3];
    P p;
    func_020a88b8(buf, *(s32 *) (arg0 + 4));
    ((VB *) (buf + 1))->v52(4);
    ((VB *) (buf + 1))->v6(1);
    ((VB *) (buf + 1))->v50(0);
    p = func_020d6e54(arg0);
    func_020f3930(arg0, p.a, 1);
    arg0[0x1D] = p.b;
    func_020a89c4(buf);
}
}
