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
void func_02024740(void *);
void func_020257dc(void *);
void func_020c8b34(void *);
void func_020c8b40(s32);
void func_0214efb4(void *, s32, s32, void *);
extern s32 data_0217c538;
extern s32 data_0217c648;
void func_02004538(void);
s8 *func_02052200(s8 *self) {
    s8 *p                      = self + 0x3E8;
    *(void **) (self + 0x27E8) = &data_0217c538;
    if (((VC0 *) (p + 0x2400))->v9() == 0) {
        func_020c8b40(*(s32 *) (self + 0x27F0));
        *(s32 *) (self + 0x27EC) = 0;
    }
    func_0214efb4(self + 0x2594, 9, 0x40, (void *) func_02004538);
    *(void **) (self + 0x2588) = &data_0217c648;
    func_02024740(self + 0x2588);
    func_020257dc(self);
    func_020c8b34(self);
    return self;
}
}
