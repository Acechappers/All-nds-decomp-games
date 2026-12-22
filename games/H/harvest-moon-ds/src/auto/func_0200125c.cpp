#include "m2c.h"

class VC_0200125c {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};

extern "C" {
void func_020c8b40(s32);
extern s32 data_0217c3b0;

void *func_0200125c(s8 *self) {
    *(void **) self = &data_0217c3b0;
    if (((VC_0200125c *) self)->v9() == 0) {
        func_020c8b40(*(s32 *) (self + 8));
        *(s32 *) (self + 4) = 0;
    }
    return self;
}
}
