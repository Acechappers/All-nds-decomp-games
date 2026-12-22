#include "m2c.h"
class T {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct A {
    u8 p0[0xA];
    u8 manual;
    u8 p1;
    s32 frame;
};
struct P {
    s8 *ptr;
};
struct R {
    s32 a, frame;
};
struct O {
    u8 p0[0x48];
    u8 *ev;
    u8 p1[4];
    u16 timer;
};
extern "C" {
extern void func_020ca11c(s32, s32);
extern s8 *func_020f3610(void *);
extern R *func_02121150(void *, s32);
extern void func_0212b31c(void *, void *);
extern void func_0212eac0(void *);
extern void func_0212eb34(void *);
extern u32 data_02192db8;
void func_0212b578(u8 *self, void *arg) {
    func_0212b31c(self, arg);
    (*(u16 *) (self + 0x50))--;
    if (*(u16 *) (self + 0x50) == 0) {
        switch ((*(u8 **) (self + 0x48))[1]) {
            case 24:
                func_020ca11c(0xBC, 2);
                break;
            case 30: {
                void *vt = &data_02192db8;
                u32 h    = ((T *) &vt)->v2() / 1500 % 24;
                if (h < 0x12) {
                    func_020ca11c(0xBD, 2);
                }
                break;
            }
        }
        *(u16 *) (self + 0x50) = 0x12C;
    }
    s32 near = 0;
    s32 f    = self[0xA] != 0 ? *(s32 *) (self + 0xC) : func_020f3610(self)[4];
    R *r     = func_02121150(arg, 1);
    if (f == (r != 0 ? r->frame : -1)) {
        near = 1;
    }
    r = func_02121150(arg, 0);
    if (f == (r != 0 ? r->frame : -1)) {
        near = 1;
    }
    if (near) {
        if (self[0x37] == 0) {
            self[0x34] = 0;
            func_0212eac0(self + 0x20);
        }
        func_0212eb34(self + 0x20);
    }
}
}
