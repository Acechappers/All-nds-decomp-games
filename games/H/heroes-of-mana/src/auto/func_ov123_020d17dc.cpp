/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" void func_ov123_020cea00(void *, void *);

struct VB {
    virtual void f0();
    virtual void f1();
    virtual void f2(void *out);
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual s32 f10(s32 a, s32 b);
    virtual s32 f11(s32 a, s32 b);
    virtual void f12(s32 a, s32 b, s32 c);
};

extern "C" void func_ov123_020d17dc(u8 *arg0, VB *arg1) {
    s32 sp0;
    s32 t0;
    s32 t1;

    func_ov123_020cea00(&sp0, arg0 + 0x580);
    ((VB *) arg0)->f2(&sp0);
    t0 = *(s32 *) (arg0 + 0x588);
    t1 = *(s32 *) (arg0 + 0x584);
    arg1->f12(2, t0, t1);
}
