#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
    virtual s32 v7(s32);
};
extern "C" {
extern void func_0200c854(s8 *, s32, s32, s32, s32);
extern void func_02006974(s8 *, s32, s32);
extern void func_020069d8(s8 *);
extern void func_02024170();
extern void func_02141790(s32, s32, s32);
extern char data_0217ef4c[];
extern char data_0217c8c8[];
extern char data_0217c7f8[];
extern char data_0217c81c[];
extern s32 data_021518fc[];
s8 *func_02016c18(s8 *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 n;
    s8 *sub;
    func_0200c854(self, a1, a2, 0, a3);
    sub             = self + 0x1F00;
    *(void **) self = data_0217ef4c;
    func_02006974(sub, 0x20, 0x18);
    *(void **) (self + 0x1F00) = data_0217c8c8;
    func_020069d8(sub + 0xC);
    *(void **) (self + 0x1F00)           = data_0217c7f8;
    *(void **) (sub + 0xC)               = data_0217c81c;
    *(s8 *) (*(s8 **) (self + 8) + 0x28) = 1;
    func_02024170();
    n = ((VC0 *) (self + 0x1F0C))->v6() * 2;
    func_02141790(data_021518fc[a4], ((VC0 *) (self + 0x1F0C))->v7(0), n);
    *(u16 *) 0x4000304 &= ~0x8000;
    return self;
}
}
