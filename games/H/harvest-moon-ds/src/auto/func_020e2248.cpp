#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v(s32);
};
extern "C" {
void func_020e2248(VC0 **arg0, s32 arg1) {
    s32 i;
    if (*((u8 *) arg0 + 0x15C) != 0) {
        return;
    }
    for (i = 0; i < 0x54; i++) {
        arg0[i]->v(arg1);
    }
}
}
