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
struct O {
    u8 p0[0x1a];
    u16 a;
    u8 p1[10];
    u16 b;
    u8 p2[0x596];
    u16 x;
};
extern "C" {
extern void func_020c8b40(s32);
extern s32 func_020c8b28(s32);
extern void func_0213ef5c(void *, s32, s32);
extern void func_0213efbc(void *, s32, s32);
extern char data_0219a728[];
extern char data_0219ab88[];
void func_0202cf70(s8 *self, s32 flag) {
    u16 r6;
    s32 sz;
    if (flag != 0) {
        ((O *) self)->x = ((O *) self)->a;
    } else {
        ((O *) self)->x = ((O *) self)->b + 4;
    }
    r6                      = *(u16 *) (self + 0x500 + 0xBE);
    *(s32 *) (self + 0x5C4) = 0x20;
    *(s32 *) (self + 0x5C8) = r6;
    if (((VC0 *) (self + 0x5CC))->v9() == 0) {
        func_020c8b40(*(s32 *) (self + 0x5D4));
        *(s32 *) (self + 0x5D0) = 0;
    }
    *(s32 *) (self + 0x5D0) = r6 << 5;
    *(s32 *) (self + 0x5D4) = func_020c8b28((r6 << 5) * 2);
    *(s8 *) (self + 0x5BC)  = 1;
    *(s8 *) (self + 0x5BD)  = flag;
    if (*(u8 *) (self + 0x5BB) != 0) {
        func_0213ef5c(data_0219a728, 0, data_0219ab88 - data_0219a728);
        return;
    }
    func_0213efbc(data_0219a728, 0, data_0219ab88 - data_0219a728);
}
}
