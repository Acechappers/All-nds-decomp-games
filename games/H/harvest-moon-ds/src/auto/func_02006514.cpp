#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s8 *v4();
};
extern "C" {
extern u32 data_02180f94;
void func_02006514(s8 *self, s32 x) {
    s32 n1;
    s32 n2;
    s32 n3;
    s32 n4;
    u32 base;
    s32 x1;
    n1                                                       = *(s32 *) (self + 0x1DA8);
    base                                                     = data_02180f94 >> 5;
    ((u16 *) (((VC0 *) (self + 0x1DA4))->v4() + n1 * 2))[x]  = base + 0x1000;
    n2                                                       = *(s32 *) (self + 0x1DA8);
    x1                                                       = x + 1;
    ((u16 *) (((VC0 *) (self + 0x1DA4))->v4() + n2 * 2))[x1] = base + 0x1001;
    n3                                                       = *(s32 *) (self + 0x1DA8);
    ((u16 *) (((VC0 *) (self + 0x1DA4))->v4() + n3 * 4))[x]  = base + 0x1002;
    n4                                                       = *(s32 *) (self + 0x1DA8);
    ((u16 *) (((VC0 *) (self + 0x1DA4))->v4() + n4 * 4))[x1] = base + 0x1003;
}
}
