#include "m2c.h"
class VC0 {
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
    virtual s32 v9();
};
extern "C" {
void func_020c8b40(s32);
extern s32 data_0217c3b0;
extern s32 data_021c8c64;
s8 *func_020b6a84(s8 *self) {
    data_021c8c64          = 0;
    *(s32 **) (self + 0xC) = &data_0217c3b0;
    if (((VC0 *) (self + 0xC))->v9() == 0) {
        func_020c8b40(*(s32 *) (self + 0x14));
        *(s32 *) (self + 0x10) = 0;
    }
    return self;
}
}
