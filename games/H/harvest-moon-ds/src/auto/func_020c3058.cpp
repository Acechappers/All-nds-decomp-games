#include "m2c.h"
class VC1 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s8 *v7(u32);
};
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
    VC1 *sub;
};
extern "C" {
u32 func_0201eee8(VC0 *, s32, u32);
s32 func_020c3058(s32 arg0, VC0 *arg1) {
    u32 i   = 0;
    s32 sum = 0;
    for (;;) {
        i      = func_0201eee8(arg1, arg0, i);
        bool c = i < arg1->v2();
        if (c == false) {
            break;
        }
        sum += arg1->sub->v7(i)[3];
        i++;
    }
    return sum;
}
}
