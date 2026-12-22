#include "m2c.h"
class M {
public:
    virtual void v0();
};
extern u32 data_0217f928, data_0217c648, data_0217c628;
extern "C" void func_02017a34(void);
extern "C" void func_020052d0(void *);
extern "C" void func_020052d4(void *);
extern "C" void func_020172e8(void *);
extern "C" void func_020c8b34(void *);
extern "C" void func_020213d0(void *);
extern "C" void func_02024740(void *);
extern "C" void func_0214efb4(void *, s32, s32, void (*)(void));
extern "C" {
s8 *func_0201aae8(s8 *self) {
    *(void **) self = &data_0217f928;
    ((M *) (self + 0x48F4))->v0();
    func_020052d0((self + 0xBB38));
    func_020052d4((self + 0xBB2C));
    func_020052d0((self + 0xB528));
    func_020052d4((self + 0xB51C));
    func_020052d0((self + 0xAF18));
    func_020052d4((self + 0xAF0C));
    func_020052d0((self + 0xA908));
    func_020052d4((self + 0xA8FC));
    func_0214efb4((self + 0x4378), 0x27, 0x1C, func_02017a34);
    *(void **) (self + 0x436C) = &data_0217c648;
    func_02024740((self + 0x436C));
    *(void **) (self + 0x23B4) = &data_0217c628;
    func_020213d0((self + 0x23B4));
    func_020052d0((self + 0x23CC));
    func_020052d4((self + 0x23C0));
    func_020172e8(self);
    func_020c8b34(self);
    return self;
}
}
