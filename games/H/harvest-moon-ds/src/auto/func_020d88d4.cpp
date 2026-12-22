#include "m2c.h"
class VA {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void v6();
};
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual s32 v5();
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
    virtual void v52(s32);
};
typedef struct {
    u8 pad[0x74];
    u8 a74, a75, a76, a77, a78, a79, a7a, a7b;
    u16 a7c, a7e;
    u8 a80, a81;
} O;
extern "C" {
void func_020a88b8(void *, s32);
void func_020a89c4(void *);
void func_020d88d4(O *arg0) {
    s32 buf[3];
    ((VA *) arg0)->v6();
    arg0->a74 = 0;
    arg0->a75 = 0;
    arg0->a76 = 0;
    arg0->a77 = 0;
    arg0->a78 = 0;
    arg0->a79 = 0;
    arg0->a7b = 0;
    arg0->a7c = 0;
    arg0->a7e = 0;
    arg0->a80 = 0;
    arg0->a81 = 0;
    func_020a88b8(buf, *(s32 *) ((s8 *) arg0 + 4));
    ((VB *) (buf + 1))->v52(((VB *) (buf + 1))->v5() ? 4 : 0);
    func_020a89c4(buf);
}
}
