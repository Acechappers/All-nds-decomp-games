#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
    void *q;
};
struct O {
    u8 p0[0xC];
    u8 a[0x10];
    u16 f1c;
    u16 f1e;
    u8 p1[6];
    u16 f26;
    s16 f28;
};
extern "C" {
extern void func_0213eb9c(s32, s32, s32);
extern void func_0213ebfc(s32, s32, s32);
extern void func_0213ec5c(s32, s32, s32);
extern void func_0213ecbc(s32, s32, s32);
extern void func_02140988(s32, s32);
void func_0202d83c(u8 *self) {
    s32 r  = *(u16 *) (self + 0x1C) >> 3;
    s32 d  = ((V *) (self + 0xC))->v7(0) + (r << 6);
    s32 sz = (*(u16 *) (self + 0x26) + 1) << 6;
    func_02140988(d, sz);
    if (self[0x5BB] != 0) {
        func_0213eb9c(d, 0, sz);
        *(volatile u32 *) 0x04000014 = 0x01FF0000 & (*(s16 *) (self + 0x28) << 16);
    } else {
        func_0213ebfc(d, 0, sz);
        *(volatile u32 *) 0x04001014 = 0x01FF0000 & (*(s16 *) (self + 0x28) << 16);
    }
    if (self[0x5BC] == 0) {
        return;
    }
    u16 v = *(u16 *) (self + 0x1C);
    s32 n = v >> 3;
    if (self[0x5BD] == 0) {
        if (v < 8) {
            n = 0;
        } else if (v + 8 <= *(u16 *) (self + 0x1E)) {
            n = ((n - 1) & 1) + 1;
        } else {
            n = *(u16 *) (self + 0x5BE) - *(u16 *) (self + 0x26);
        }
    }
    s32 d2  = ((V *) (self + 0x5CC))->v7(0) + (n << 6);
    s32 sz2 = (*(u16 *) (self + 0x26) + 1) << 6;
    func_02140988(d2, sz2);
    if (self[0x5BB] != 0) {
        func_0213ec5c(d2, 0, sz2);
        *(volatile u32 *) 0x04000018 = 0x01FF0000 & (*(s16 *) (self + 0x28) << 16);
    } else {
        func_0213ecbc(d2, 0, sz2);
        *(volatile u32 *) 0x04001018 = 0x01FF0000 & (*(s16 *) (self + 0x28) << 16);
    }
}
}
