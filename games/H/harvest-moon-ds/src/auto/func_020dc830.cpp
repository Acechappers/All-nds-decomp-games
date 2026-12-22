#include "m2c.h"
class VB {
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
    virtual void v46(s32);
    virtual void d47();
    virtual void v48(s32);
};
typedef struct {
    void *a;
    s32 b;
    u8 pad[0x20];
} L;
extern "C" {
void func_020a88b8(void *, s32);
void func_020a89c4(void *);
void func_02002228(void *, L *);
extern u8 data_0217c7e8[];
void func_020dc830(s8 *arg0, s8 *arg1) {
    s32 buf[3];
    L l;
    func_020a88b8(buf, *(s32 *) (arg0 + 4));
    ((VB *) (buf + 1))->v28(0);
    ((VB *) (buf + 1))->v46(0);
    ((VB *) (buf + 1))->v48(0);
    l.a = data_0217c7e8;
    l.b = 0x11;
    func_02002228(arg1 + 0x367C, &l);
    func_020a89c4(buf);
}
}
