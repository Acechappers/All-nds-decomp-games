#include "m2c.h"
class C {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct Clock {
    void *vt;
    u32 get() {
        return ((C *) this)->v2();
    }
};
extern "C" {
extern s8 data_02192db8[];
void func_020b9e68(u32, u32, u32);
s32 func_020ab6c0(void);
void func_020b9eb4(s32);
void func_020c4a20(void *, s32);
void func_020d2c38(void *);
void func_020e124c(void *);
void func_0212e600(s32);
void func_020ab1d4(s32, s32);
void func_02120c00(u8 *self) {
    Clock c;
    c.vt  = data_02192db8;
    u32 a = (((C *) &c)->v2() / 36000) % 30;
    u32 b = (((C *) &c)->v2() / 1080000) % 4;
    u32 d = ((C *) &c)->v2() / 4320000;
    func_020b9e68(d, b, a);
    func_020b9eb4(func_020ab6c0());
    func_020c4a20(&c, 3);
    func_020d2c38(self + 0x35C4);
    func_020e124c(self + 0x3310);
    func_0212e600(1);
    func_020ab1d4(0x88, 3);
}
}
