#include "m2c.h"
class VA {
public:
    virtual void d0();
    virtual void d1();
    virtual s8 *v2();
};
class VB {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v4(s32);
    virtual void d5();
    virtual s32 v6(s32);
};
extern "C" {
void func_021486a8(void *, s8 *, s32);
void func_020ca748(s8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    s8 *start = ((VA *) (arg0 + 4))->v2();
    s8 *end;
    start += ((VB *) arg0)->v6(arg1);
    end = start + ((VB *) arg0)->v4(arg1);
    func_021486a8(arg3, start, end - start);
}
}
