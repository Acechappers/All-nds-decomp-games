#include "m2c.h"
class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual u16 *v2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v6();
};
extern "C" {
extern void func_020170a0(s8 *, s32, s32, s32);
extern void func_02024370(void *, s32, s32, s32);
extern void func_020c62fc(s16, s32, s32);
extern u16 data_0217cb50[];
extern char data_0217cb64[];
extern char func_0213ee3c[];
s8 *func_02006e50(s8 *self, s32 a1, s32 flag) {
    u16 *p;
    s32 n;
    s16 m;
    func_020170a0(self, a1, flag != 0 ? 0x2C : 0x2D, 0);
    *(void **) self = data_0217cb64;
    func_02024370(func_0213ee3c, 0x13, 1, flag != 0 ? 1 : 9);
    n = ((VC0 *) (self + 0x1DB0))->v6();
    p = ((VC0 *) (self + 0x1DB0))->v2();
    if (n != 0) {
        do {
            n--;
            *p = *(u16 *) ((s8 *) data_0217cb50 + 8);
            p += 1;
        } while (n != 0);
    }
    *(u16 *) 0x04001008 = (*(u16 *) 0x04001008 & ~3) | 1;
    m                   = flag != 0 ? 1 : 2;
    func_020c62fc(m, 1, 0);
    return self;
}
}
