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
    virtual s32 v7(s32);
};
struct S32 {
    s32 w[8];
};
extern "C" {
extern void func_02006974(s8 *, s32, s32);
extern void func_02022e68(s8 *);
extern void func_02141790(void *, s32, s32);
extern char data_0217c638[], data_0217c8c8[], data_02180ba0[], data_02180bc0[], data_02180be0[], data_02180c04[],
    data_02180c54[], data_0219a0b8[], data_0219a2b8[];
s8 *func_020215f8(s8 *self, s8 *a1, s8 *a2) {
    *(void **) self       = data_02180c54;
    *(s32 *) (self + 4)   = 1;
    *(s8 **) (self + 8)   = a1;
    *(void **) self       = data_02180bc0;
    *(s32 *) (self + 0xC) = 0;
    func_02006974(self + 0x10, 0x20, 8);
    *(void **) (self + 0x10) = data_0217c8c8;
    func_02022e68(self + 0x1C);
    *(void **) (self + 0x10)  = data_02180be0;
    *(void **) (self + 0x1C)  = data_02180c04;
    *(void **) self           = data_02180ba0;
    *(void **) (self + 0x220) = data_0217c638;
    *(s32 *) (self + 0x224)   = *(s32 *) (a2 + 4);
    *(s32 *) (self + 0x228)   = *(s32 *) (a2 + 8);
    *(S32 *) (self + 0x22C)   = *(S32 *) (a2 + 0xC);
    func_02141790(data_0219a0b8, ((VC0 *) (*(s8 **) (self + 8) + 0x18))->v7(0), data_0219a2b8 - data_0219a0b8);
    return self;
}
}
