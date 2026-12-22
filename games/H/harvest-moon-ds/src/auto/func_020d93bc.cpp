#include "m2c.h"
class VB {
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
    virtual s32 v40();
};
extern "C" {
void func_020a88b8(void *, s32);
void func_020a89c4(void *);
void func_020f3a94(s8 *, s32);
s32 func_020d93bc(s8 *arg0) {
    s32 buf[3];
    func_020a88b8(buf, *(s32 *) (arg0 + 4));
    if (((VB *) (buf + 1))->v4() == 2) {
        func_020a89c4(buf);
        return 0;
    }
    if (((VB *) (buf + 1))->v40() != 0) {
        func_020a89c4(buf);
        return 0;
    }
    func_020f3a94(arg0, 0);
    arg0[0x74] = 0;
    arg0[0x75] = 0x78;
    func_020a89c4(buf);
    return 1;
}
}
