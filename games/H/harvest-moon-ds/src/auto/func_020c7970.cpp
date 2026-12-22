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
void func_02001ffc(s8 *);
extern s32 data_0217c538;
s8 *func_020c7970(s8 *self) {
    *(s32 **) (self + 4) = &data_0217c538;
    if (((VC0 *) (self + 4))->v9() == 0) {
        func_020c8b40(*(s32 *) (self + 0xC));
        *(s32 *) (self + 8) = 0;
    }
    func_02001ffc(self + 4);
    return self;
}
}
