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
extern void func_02006974(s8 *, s32, s32);
extern void func_020069d8(s8 *);
extern void func_02020fe8(s8 *);
extern void func_02024028();
extern void func_02140988(s32, s32);
extern void func_02141790(s32, s32, s32);
extern s32 data_021518fc[];
extern char data_0217c504[], data_0217c7f8[], data_0217c81c[], data_0217c8c8[], data_0217f088[], data_02180f40[];
s8 *func_020170a0(s8 *self, s32 a1, s32 a2, s32 a3) {
    s32 n;
    s32 n2;
    s8 *sub;
    *(void **) self     = data_0217c504;
    *(s32 *) (self + 4) = a2;
    *(s32 *) (self + 8) = a1;
    *(void **) self     = data_02180f40;
    func_02020fe8(self + 0xC);
    sub             = self + 0x1DA4;
    *(void **) self = data_0217f088;
    func_02006974(sub, 0x20, 0x18);
    *(void **) (self + 0x1DA4) = data_0217c8c8;
    func_020069d8(sub + 0xC);
    *(void **) (self + 0x1DA4) = data_0217c7f8;
    *(void **) (sub + 0xC)     = data_0217c81c;
    func_02024028();
    n = ((VC0 *) (self + 0x1DB0))->v6() * 2;
    func_02141790(data_021518fc[a3], ((VC0 *) (self + 0x1DB0))->v7(0), n);
    n2 = ((VC0 *) (self + 0x1DB0))->v6() * 2;
    func_02140988(((VC0 *) (self + 0x1DB0))->v7(0), n2);
    return self;
}
}
